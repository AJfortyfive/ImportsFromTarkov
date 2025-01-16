param (
    [string]$dFile,    # Diffuse Texture File Path
    [string]$gFile,    # Gloss Texture File Path
    [string]$nFile,    # Normal Texture File Path
    [string]$outputDir # Output Directory Path
)

# Load the System.Drawing.Common library
Add-Type -AssemblyName System.Drawing

# Ensure the output directory exists
if (!(Test-Path -Path $outputDir)) {
    New-Item -ItemType Directory -Path $outputDir
}

# Function to save an image with a new channel configuration
function Save-Image {
    param (
        [System.Drawing.Bitmap]$bitmap,
        [string]$path
    )
    try {
        $bitmap.Save($path, [System.Drawing.Imaging.ImageFormat]::Png)
        Write-Output "Saved image: $path"
    } catch {
        Write-Error "Failed to save image: $path"
    }
}

# Function to extract the alpha channel
function Extract-AlphaChannel {
    param (
        [System.Drawing.Bitmap]$bitmap
    )
    $alphaBitmap = New-Object System.Drawing.Bitmap $bitmap.Width, $bitmap.Height
    for ($x = 0; $x -lt $bitmap.Width; $x++) {
        for ($y = 0; $y -lt $bitmap.Height; $y++) {
            $color = $bitmap.GetPixel($x, $y)
            $alphaColor = [System.Drawing.Color]::FromArgb(255, $color.A, $color.A, $color.A)
            $alphaBitmap.SetPixel($x, $y, $alphaColor)
        }
    }
    return $alphaBitmap
}

# Function to remove unwanted suffixes from the base name
function Remove-Suffixes {
    param (
        [string]$baseName,
        [string[]]$suffixes
    )
    foreach ($suffix in $suffixes) {
        if ($baseName -like "*$suffix") {
            $baseName = $baseName.Substring(0, $baseName.Length - $suffix.Length)
            break
        }
    }
    return $baseName
}

# Function to generate output filename based on input file and suffix
function Get-OutputFileName {
    param (
        [string]$inputFile,
        [string]$suffix
    )
    # Extract the base name and file extension from the input file
    $baseName = [System.IO.Path]::GetFileNameWithoutExtension($inputFile)
    $extension = [System.IO.Path]::GetExtension($inputFile)

    # Define suffixes to remove based on the type of texture
    $suffixesToRemove = @()
    switch ($suffix) {
        '_co' { $suffixesToRemove = @('_d', '_D', '_dif', '_DIF', '_diffuse', '_DIFFUSE') }
        '_nohq' { $suffixesToRemove = @('_n', '_N', '_nrm', '_NRM', '_normal', '_NORMAL') }
        '_smdi' { $suffixesToRemove = @('_g','_G', '_GLOSS') }
    }

    # Remove unwanted suffixes
    $baseName = Remove-Suffixes -baseName $baseName -suffixes $suffixesToRemove

    # Return the full output file path with the suffix added
    return Join-Path -Path $outputDir -ChildPath "$baseName$suffix$extension"
}

# Process the diffuse texture if it's provided
if (![string]::IsNullOrEmpty($dFile) -and (Test-Path $dFile)) {
    Write-Output "Processing diffuse texture: $dFile"

    # Load the diffuse texture image
    try {
        $dBitmap = [System.Drawing.Bitmap]::FromFile($dFile)
    } catch {
        Write-Error "Failed to load diffuse texture: $dFile"
        return
    }

    # Extract the alpha channel from the diffuse texture
    $alphaBitmap = Extract-AlphaChannel -bitmap $dBitmap

    # Process the diffuse texture (remove alpha and save it)
    for ($x = 0; $x -lt $dBitmap.Width; $x++) {
        for ($y = 0; $y -lt $dBitmap.Height; $y++) {
            $color = $dBitmap.GetPixel($x, $y)
            $newColor = [System.Drawing.Color]::FromArgb(255, $color.R, $color.G, $color.B)
            $dBitmap.SetPixel($x, $y, $newColor)
        }
    }

    # Save the diffuse texture as "_co.png"
    $outputFile = Get-OutputFileName -inputFile $dFile -suffix '_co'
    Save-Image -bitmap $dBitmap -path $outputFile

    # Save the alpha channel strictly as "d_alpha.png"
    $alphaFile = Join-Path -Path $outputDir -ChildPath "d_alpha.png"
    Save-Image -bitmap $alphaBitmap -path $alphaFile

    # Dispose of the bitmaps after processing
    $dBitmap.Dispose()
    $alphaBitmap.Dispose()
}

# Process the normal map if it's provided
if (![string]::IsNullOrEmpty($nFile) -and (Test-Path $nFile)) {
    Write-Output "Processing normal map: $nFile"

    # Load the normal map image
    try {
        $nBitmap = [System.Drawing.Bitmap]::FromFile($nFile)
    } catch {
        Write-Error "Failed to load normal map: $nFile"
        return
    }

    # Extract the alpha channel from the normal map
    $alphaBitmap = Extract-AlphaChannel -bitmap $nBitmap

    # Process the normal map and adjust channels
    for ($x = 0; $x -lt $nBitmap.Width; $x++) {
        for ($y = 0; $y -lt $nBitmap.Height; $y++) {
            $color = $nBitmap.GetPixel($x, $y)
            $alphaColor = $alphaBitmap.GetPixel($x, $y).R
            $newColor = [System.Drawing.Color]::FromArgb(255, $alphaColor, [byte](255 - $color.G), 255)
            $nBitmap.SetPixel($x, $y, $newColor)
        }
    }

    # Save the normal map as "_nohq.png"
    $outputFile = Get-OutputFileName -inputFile $nFile -suffix '_nohq'
    Save-Image -bitmap $nBitmap -path $outputFile

    # Dispose of the bitmaps after processing
    $nBitmap.Dispose()
    $alphaBitmap.Dispose()
}

# Process the gloss map if it's provided
if (![string]::IsNullOrEmpty($gFile) -and (Test-Path $gFile)) {
    Write-Output "Processing gloss map: $gFile"

    # Load the gloss image
    try {
        $gBitmap = [System.Drawing.Bitmap]::FromFile($gFile)
    } catch {
        Write-Error "Failed to load gloss map: $gFile"
        return
    }

    # Load the alpha image for the gloss map
    $alphaFile = Join-Path -Path $outputDir -ChildPath "d_alpha.png"
    $alphaBitmap = [System.Drawing.Bitmap]::FromFile($alphaFile)

    # Process the gloss map
    for ($x = 0; $x -lt $gBitmap.Width; $x++) {
        for ($y = 0; $y -lt $gBitmap.Height; $y++) {
            $color = $gBitmap.GetPixel($x, $y)
            $alphaColor = $alphaBitmap.GetPixel($x, $y).R
            $newColor = [System.Drawing.Color]::FromArgb(255, 255, $color.G, $alphaColor)  # Red = 255, Green = unchanged, Blue = alpha from diffuse
            $gBitmap.SetPixel($x, $y, $newColor)
        }
    }

    # Save the gloss map as "_smdi.png"
    $outputFile = Get-OutputFileName -inputFile $gFile -suffix '_smdi'
    Save-Image -bitmap $gBitmap -path $outputFile

    # Dispose of the bitmaps after processing
    $gBitmap.Dispose()
    $alphaBitmap.Dispose()
} else {
    Write-Output "No gloss texture found or invalid gloss file path. Generating custom gloss image."

    # Use diffuse texture name for "_smdi.png" if no gloss map is provided
    $outputFile = Get-OutputFileName -inputFile $dFile -suffix '_smdi'

    # Load the diffuse alpha file
    $alphaFile = Join-Path -Path $outputDir -ChildPath "d_alpha.png"
    $alphaBitmap = [System.Drawing.Bitmap]::FromFile($alphaFile)

    # Create a new RGBA image (custom gloss map)
    $newBitmap = New-Object System.Drawing.Bitmap $alphaBitmap.Width, $alphaBitmap.Height

    # Set the Red channel to white, Green to black, and Blue to the alpha
    for ($x = 0; $x -lt $newBitmap.Width; $x++) {
        for ($y = 0; $y -lt $newBitmap.Height; $y++) {
            $alphaColor = $alphaBitmap.GetPixel($x, $y).R
            $newColor = [System.Drawing.Color]::FromArgb(255, 255, 0, $alphaColor)  # Red = 255, Green = 0, Blue = alpha from diffuse
            $newBitmap.SetPixel($x, $y, $newColor)
        }
    }

    # Save the custom gloss map as "_smdi.png"
    Save-Image -bitmap $newBitmap -path $outputFile

    # Dispose of the bitmaps after processing
    $newBitmap.Dispose()
    $alphaBitmap.Dispose()
}

Write-Output "Texture processing completed."
