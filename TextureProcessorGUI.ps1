# Create a Windows Form
Add-Type -AssemblyName System.Windows.Forms
Add-Type -AssemblyName System.Drawing

# Create Form
$form = New-Object System.Windows.Forms.Form
$form.Text = 'Texture Processor'
$form.Size = New-Object System.Drawing.Size(800, 600)  # Increased the width to 800 and height to 600
$form.StartPosition = 'CenterScreen'

# Create Diffuse File Picker
$dLabel = New-Object System.Windows.Forms.Label
$dLabel.Text = 'Diffuse Texture:'
$dLabel.Location = New-Object System.Drawing.Point(20, 20)
$form.Controls.Add($dLabel)

$dTextBox = New-Object System.Windows.Forms.TextBox
$dTextBox.Location = New-Object System.Drawing.Point(20, 50)
$dTextBox.Width = 600  # Wider text box
$form.Controls.Add($dTextBox)

$dButton = New-Object System.Windows.Forms.Button
$dButton.Text = 'Browse'
$dButton.Location = New-Object System.Drawing.Point(630, 50)  # Place the button on the right side of the textbox
$form.Controls.Add($dButton)

# Allow file drop for Diffuse texture
$dTextBox.AllowDrop = $true
$dTextBox.Add_DragEnter({
    if ($_.Data.GetDataPresent([System.Windows.Forms.DataFormats]::FileDrop)) {
        $_.Effect = [System.Windows.Forms.DragDropEffects]::Copy
    }
})
$dTextBox.Add_DragDrop({
    $dTextBox.Text = $_.Data.GetData([System.Windows.Forms.DataFormats]::FileDrop)[0]
})

# Create Gloss File Picker
$gLabel = New-Object System.Windows.Forms.Label
$gLabel.Text = 'Gloss Texture:'
$gLabel.Location = New-Object System.Drawing.Point(20, 80)
$form.Controls.Add($gLabel)

$gTextBox = New-Object System.Windows.Forms.TextBox
$gTextBox.Location = New-Object System.Drawing.Point(20, 110)
$gTextBox.Width = 600  # Wider text box
$form.Controls.Add($gTextBox)

$gButton = New-Object System.Windows.Forms.Button
$gButton.Text = 'Browse'
$gButton.Location = New-Object System.Drawing.Point(630, 110)  # Place the button on the right side of the textbox
$form.Controls.Add($gButton)

# Allow file drop for Gloss texture
$gTextBox.AllowDrop = $true
$gTextBox.Add_DragEnter({
    if ($_.Data.GetDataPresent([System.Windows.Forms.DataFormats]::FileDrop)) {
        $_.Effect = [System.Windows.Forms.DragDropEffects]::Copy
    }
})
$gTextBox.Add_DragDrop({
    $gTextBox.Text = $_.Data.GetData([System.Windows.Forms.DataFormats]::FileDrop)[0]
})

# Create Normal File Picker
$nLabel = New-Object System.Windows.Forms.Label
$nLabel.Text = 'Normal Texture:'
$nLabel.Location = New-Object System.Drawing.Point(20, 140)
$form.Controls.Add($nLabel)

$nTextBox = New-Object System.Windows.Forms.TextBox
$nTextBox.Location = New-Object System.Drawing.Point(20, 170)
$nTextBox.Width = 600  # Wider text box
$form.Controls.Add($nTextBox)

$nButton = New-Object System.Windows.Forms.Button
$nButton.Text = 'Browse'
$nButton.Location = New-Object System.Drawing.Point(630, 170)  # Place the button on the right side of the textbox
$form.Controls.Add($nButton)

# Allow file drop for Normal texture
$nTextBox.AllowDrop = $true
$nTextBox.Add_DragEnter({
    if ($_.Data.GetDataPresent([System.Windows.Forms.DataFormats]::FileDrop)) {
        $_.Effect = [System.Windows.Forms.DragDropEffects]::Copy
    }
})
$nTextBox.Add_DragDrop({
    $nTextBox.Text = $_.Data.GetData([System.Windows.Forms.DataFormats]::FileDrop)[0]
})

# Create Output Directory Picker
$outputLabel = New-Object System.Windows.Forms.Label
$outputLabel.Text = 'Output Directory:'
$outputLabel.Location = New-Object System.Drawing.Point(20, 200)
$form.Controls.Add($outputLabel)

$outputTextBox = New-Object System.Windows.Forms.TextBox
$outputTextBox.Location = New-Object System.Drawing.Point(20, 230)
$outputTextBox.Width = 600  # Wider text box
$form.Controls.Add($outputTextBox)

$outputButton = New-Object System.Windows.Forms.Button
$outputButton.Text = 'Browse'
$outputButton.Location = New-Object System.Drawing.Point(630, 230)  # Place the button on the right side of the textbox
$form.Controls.Add($outputButton)

# Allow file drop for Output Directory
$outputTextBox.AllowDrop = $true
$outputTextBox.Add_DragEnter({
    if ($_.Data.GetDataPresent([System.Windows.Forms.DataFormats]::FileDrop)) {
        $_.Effect = [System.Windows.Forms.DragDropEffects]::Copy
    }
})
$outputTextBox.Add_DragDrop({
    $outputTextBox.Text = $_.Data.GetData([System.Windows.Forms.DataFormats]::FileDrop)[0]
})

# Browse for files
$dButton.Add_Click({
    $fileDialog = New-Object System.Windows.Forms.OpenFileDialog
    if ($fileDialog.ShowDialog() -eq 'OK') {
        $dTextBox.Text = $fileDialog.FileName
    }
})

$gButton.Add_Click({
    $fileDialog = New-Object System.Windows.Forms.OpenFileDialog
    if ($fileDialog.ShowDialog() -eq 'OK') {
        $gTextBox.Text = $fileDialog.FileName
    }
})

$nButton.Add_Click({
    $fileDialog = New-Object System.Windows.Forms.OpenFileDialog
    if ($fileDialog.ShowDialog() -eq 'OK') {
        $nTextBox.Text = $fileDialog.FileName
    }
})

# Browse for output directory
$outputButton.Add_Click({
    $folderDialog = New-Object System.Windows.Forms.FolderBrowserDialog
    if ($folderDialog.ShowDialog() -eq 'OK') {
        $outputTextBox.Text = $folderDialog.SelectedPath
    }
})

# Process the textures
$processButton = New-Object System.Windows.Forms.Button
$processButton.Text = 'CONVERT'
$processButton.Location = New-Object System.Drawing.Point(350, 270)
$form.Controls.Add($processButton)

# Create Log Output Box
$logTextBox = New-Object System.Windows.Forms.TextBox
$logTextBox.Location = New-Object System.Drawing.Point(20, 310)
$logTextBox.Size = New-Object System.Drawing.Size(740, 230)  # Large box for console/log output
$logTextBox.Multiline = $true
$logTextBox.ScrollBars = 'Vertical'
$form.Controls.Add($logTextBox)

$processButton.Add_Click({
    $dFile = $dTextBox.Text
    $gFile = $gTextBox.Text
    $nFile = $nTextBox.Text
    $outputDir = $outputTextBox.Text

    # Log the input files and output directory
    $logTextBox.AppendText("Diffuse Texture: $dFile`r`n")
    $logTextBox.AppendText("Gloss Texture: $gFile`r`n")
    $logTextBox.AppendText("Normal Texture: $nFile`r`n")
    $logTextBox.AppendText("Output Directory: $outputDir`r`n")

    # Call the image processing script and capture the output
    $scriptOutput = & "P:\ImportsFromTarkov\Tarkov2Dayz.ps1" -dFile $dFile -gFile $gFile -nFile $nFile -outputDir $outputDir 2>&1

    # Display the output in the log box
    $logTextBox.AppendText($scriptOutput + "`r`n")
})

# Show the form
$form.ShowDialog()
