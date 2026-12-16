class CfgPatches
{
	class IFT_Items_Info
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Consumables", "DZ_Gear_Tools", "DZ_Gear_Medical", "DZ_Gear_Cooking", "DZ_Gear_Crafting", "DZ_Weapons_Melee", "DZ_Vehicles_Parts", "DZ_Gear_Food", "DZ_Gear_Drinks", "DZ_Gear_Navigation", "DZ_Gear_Optics", "DZ_Gear_Containers"};
	};
};
class CfgVehicles
{
    class Inventory_Base;
    // ---- IFT loot port (generated) ----
    class IFT_Info_SecureFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Secure Flash drive";
        descriptionShort="A secure flash drive. Such USB sticks are frequently used by TerraGroup employees. They can definitely contain sensitive data.";
        model="ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\IFT_FlashCardIronkey.p3d";
        itemSize[]={1,1};
        weight=80;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecureFlashDrive_FlashCardIronkey: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Secure Flash drive";
        descriptionShort="A secure flash drive. Such USB sticks are frequently used by TerraGroup employees. They can definitely contain sensitive data.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_FlashDriveWithFakeInfo: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Flash drive with fake info";
        descriptionShort="A specially prepared flash drive containing false data about the movement of shipments.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_SecureFlashDriveV2: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Secure Flash drive V2";
        descriptionShort="A secure flash drive with unknown information. Write-protected and labeled ""V2"".";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_SecureFlashDriveV3: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Secure Flash drive V3";
        descriptionShort="A secure flash drive with unknown information. Write-protected and labeled ""V3"".";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_SecureFlashDrive_FlashCardIronkey2: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Secure Flash drive";
        descriptionShort="A flash drive found inside the car dealership manager's office.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_FlashDriveWithRecordings: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Flash drive with recordings";
        descriptionShort="A secure flash drive containing various recordings.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_EncryptedFlashDrive: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Encrypted flash drive";
        descriptionShort="One of many thumb drives scattered around Tarkov. Contains the login kostochkin_g_b from ARRS Terminal.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_DecryptedFlashDrive: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Decrypted flash drive";
        descriptionShort="A decrypted flash drive. Stores the login kostochkin_g_b and several encrypted documents.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_FlashDriveWithSpecialSoftware: IFT_Info_SecureFlashDrive
    {
        scope=2;
        displayName="Flash drive with special software";
        descriptionShort="This thumb drive can be used to set up a remote connection to the TerraGroup local servers for Mechanic.";
        itemSize[]={1,1};
        weight=80;
    };
    class IFT_Info_SliderkeySecureFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Sliderkey Secure Flash drive";
        descriptionShort="The Sliderkey secure flash drive. Such USB sticks are frequently used by TerraGroup management. They can definitely contain sensitive data.";
        model="ImportsFromTarkov\IFT_Items\Info\FlashCardSlider\IFT_FlashCardSlider.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardIronkey\data\ift_flash_card.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SliderkeyFlashDrive: IFT_Info_SliderkeySecureFlashDrive
    {
        scope=2;
        displayName="Sliderkey Flash drive";
        descriptionShort="The Sliderkey secure flash drive. Such USB sticks are frequently used by TerraGroup employees. This ones seems to have been used by the Health Resort workers.";
        itemSize[]={1,1};
        weight=100;
    };
    class IFT_Info_TechManual: Inventory_Base
    {
        scope=2;
        displayName="Tech manual";
        descriptionShort="A manual with technical documentation.";
        model="ImportsFromTarkov\IFT_Items\Info\ManualLada\IFT_ManualLada.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecureFolder0022: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0022";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0022 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\IFT_ContainerCaseFolder.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SealedLetter: Inventory_Base
    {
        scope=2;
        displayName="Sealed letter";
        descriptionShort="A package with correspondence found on the Scav's body in the Factory.";
        model="ImportsFromTarkov\IFT_Items\Info\Letter\IFT_Letter.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_RegisteredLetter: IFT_Info_SealedLetter
    {
        scope=2;
        displayName="Registered letter";
        descriptionShort="A letter from Prapor. Better not open it.";
        itemSize[]={1,2};
        weight=200;
    };
    class IFT_Info_SkierAndPeacekeeperCorrespondence: IFT_Info_SealedLetter
    {
        scope=2;
        displayName="Skier and Peacekeeper correspondence";
        descriptionShort="One of the letters exchanged between Skier and Peacekeeper.";
        itemSize[]={1,2};
        weight=200;
    };
    class IFT_Info_IncriminatingLetter: IFT_Info_SealedLetter
    {
        scope=2;
        displayName="Incriminating letter";
        descriptionShort="A letter from the BTR driver. Apparently, the information inside could put serious pressure on Skier.";
        itemSize[]={1,2};
        weight=200;
    };
    class IFT_Info_SecureFolder0031: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0031";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0031 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\IFT_ContainerCase0031.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecureFolder0052: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0052";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0052 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\IFT_ContainerCase0052.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecureFolder0060: IFT_Info_SecureFolder0052
    {
        scope=2;
        displayName="Secure Folder 0060";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0060 and a strange symbol on it.";
        itemSize[]={1,2};
        weight=800;
    };
    class IFT_Info_SecureFolder0048: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0048";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0048 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\IFT_ContainerCase0048.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecureFolder0013: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0013";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0013 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\IFT_ContainerCase0013.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SealedLetterWithATGLogo: Inventory_Base
    {
        scope=2;
        displayName="Sealed letter with a TG logo";
        descriptionShort="A package with correspondence with a ""TG"" logotype. If unsealed, the value of it is instantly gone.";
        model="ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\IFT_LetterTerragroup.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_PackageOfGraphicsCards: Inventory_Base
    {
        scope=2;
        displayName="Package of graphics cards";
        descriptionShort="A package sealed with a large amount of tape. It's quite battered, but the contents appear to be intact.";
        model="ImportsFromTarkov\IFT_Items\Info\Parcel\IFT_Parcel.p3d";
        itemSize[]={1,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Parcel\data\ift_item_quest_parcel.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_ContrabandBox: IFT_Info_PackageOfGraphicsCards
    {
        scope=2;
        displayName="Contraband box";
        descriptionShort="A box containing contraband cargo from Peacekeeper. Opening it might not be a good idea.";
        itemSize[]={1,2};
        weight=500;
    };
    class IFT_Info_SealedBox: IFT_Info_PackageOfGraphicsCards
    {
        scope=2;
        displayName="Sealed box";
        descriptionShort="The box is sealed to protect its contents. A multitool is required to open it.";
        itemSize[]={1,2};
        weight=500;
    };
    class IFT_Info_PackageForPrapor: IFT_Info_PackageOfGraphicsCards
    {
        scope=2;
        displayName="Package for Prapor";
        descriptionShort="A package that the BTR driver was supposed to deliver to Prapor.";
        itemSize[]={1,2};
        weight=1200;
    };
    class IFT_Info_CargoForPrapor: IFT_Info_PackageOfGraphicsCards
    {
        scope=2;
        displayName="Cargo for Prapor";
        descriptionShort="A delivery from outside the cordon that Prapor is waiting for. Judging by the weight, it feels like it's half-empty.";
        itemSize[]={1,2};
        weight=1200;
    };
    class IFT_Info_GoshanCargoManifests: Inventory_Base
    {
        scope=2;
        displayName="Goshan cargo manifests";
        descriptionShort="Goshan cargo manifests, partially torn up, but the shipment information can still be read.";
        model="ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\IFT_PackinglistGoshan.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad_co.paa","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_item_quest_packinglist_goshan.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_OLICargoManifests: Inventory_Base
    {
        scope=2;
        displayName="OLI cargo manifests";
        descriptionShort="OLI cargo manifests, partially torn up, but the shipment information can still be read.";
        model="ImportsFromTarkov\IFT_Items\Info\PackinglistOli\IFT_PackinglistOli.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad_co.paa","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistOli\data\ift_item_quest_packinglist_oli.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_IDEACargoManifests: Inventory_Base
    {
        scope=2;
        displayName="IDEA cargo manifests";
        descriptionShort="IDEA cargo manifests, partially torn up, but the shipment information can still be read.";
        model="ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\IFT_PackinglistIdea.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad_co.paa","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\PackinglistIdea\data\ift_item_quest_packinglist_idea.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_PumpingStationOperationReport: IFT_Info_IDEACargoManifests
    {
        scope=2;
        displayName="Pumping station operation report";
        descriptionShort="A document containing operational reports of the pumping station at the water treatment plant.";
        itemSize[]={1,2};
        weight=300;
    };
    class IFT_Info_WaterPumpOperationData: IFT_Info_IDEACargoManifests
    {
        scope=2;
        displayName="Water pump operation data";
        descriptionShort="A document containing data about water pumps at the water treatment plant.";
        itemSize[]={1,2};
        weight=300;
    };
    class IFT_Info_OLICargoRouteDocuments: Inventory_Base
    {
        scope=2;
        displayName="OLI cargo route documents";
        descriptionShort="Documents describing the route of shipment of batteries for OLI store in Ultra mall.";
        model="ImportsFromTarkov\IFT_Items\Info\ActAccum\IFT_ActAccum.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad_co.paa","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\ActAccum\data\ift_item_quest_act_accum.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_NoteForTherapist: Inventory_Base
    {
        scope=2;
        displayName="Note for Therapist";
        descriptionShort="A note from Ragman to Therapist. Better not read it.";
        model="ImportsFromTarkov\IFT_Items\Info\Envelope\IFT_Envelope.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Envelope\data\ift_item_quest_envelope.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_EncryptedMessage: IFT_Info_NoteForTherapist
    {
        scope=2;
        displayName="Encrypted message";
        descriptionShort="A package containing encrypted information.";
        itemSize[]={2,1};
        weight=230;
    };
    class IFT_Info_SealedLetter_Envelope: IFT_Info_NoteForTherapist
    {
        scope=2;
        displayName="Sealed letter";
        descriptionShort="A package with correspondence.";
        itemSize[]={1,2};
        weight=200;
    };
    class IFT_Info_ClothesDesignHandbookPart1: Inventory_Base
    {
        scope=2;
        displayName="Clothes design handbook - Part 1";
        descriptionShort="A book on clothing design and manufacturing technologies with various materials. Part 1";
        model="ImportsFromTarkov\IFT_Items\Info\Clothbook1\IFT_Clothbook1.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clothbook1\data\ift_item_quest_clothbook1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_ClothesDesignHandbookPart2: Inventory_Base
    {
        scope=2;
        displayName="Clothes design handbook - Part 2";
        descriptionShort="A book on clothing design and manufacturing technologies with various materials. Part 2";
        model="ImportsFromTarkov\IFT_Items\Info\Clothbook2\IFT_Clothbook2.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clothbook2\data\ift_item_quest_clothbook2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_PhotoAlbum: Inventory_Base
    {
        scope=2;
        displayName="Photo album";
        descriptionShort="Jaeger's old leather photo album.";
        model="ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\IFT_PhotographAlbum.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PhotographAlbum\data\ift_item_quest_photograph_album.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Journal: IFT_Info_PhotoAlbum
    {
        scope=2;
        displayName="Journal";
        descriptionShort="A journal of someone who really loves everything Soviet.";
        itemSize[]={2,1};
        weight=230;
    };
    class IFT_Info_MarkedOphthalmoscope: Inventory_Base
    {
        scope=2;
        displayName="Marked Ophthalmoscope";
        descriptionShort="A medical device for diagnostic eye examination, marked with a strip of tape.";
        model="ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\IFT_DiagsetSanitar.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\DiagsetSanitar\data\ift_item_barter_medical_diagset_sanitar.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SurgeryKitMarkedWithABlueSymbol: Inventory_Base
    {
        scope=2;
        displayName="Surgery kit marked with a blue symbol";
        descriptionShort="A well-worn surgical first aid kit for bullet wounds and other serious injuries and wounds, heavily stained with blood and marked with a strange blue symbol.";
        model="ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\IFT_CoreMedicalSurgicalKitSanitar.p3d";
        itemSize[]={2,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_FlashDriveMarkedWithBlueTape: Inventory_Base
    {
        scope=2;
        displayName="Flash drive marked with blue tape";
        descriptionShort="A flash drive marked with blue tape. Such flash drives are often used by TerraGroup staff.";
        model="ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\IFT_FlashCardSliderSanitar.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardSliderSanitar\data\ift_flash_card_d_sanitar.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MedicalRecord1: Inventory_Base
    {
        scope=2;
        displayName="Medical record #1";
        descriptionShort="A journal with medical notes. The writing is barely readable, but it is of great value to certain third parties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\IFT_QuestMedJournal1.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MedicalObservationRecord: IFT_Info_MedicalRecord1
    {
        scope=2;
        displayName="Medical observation record";
        descriptionShort="A journal of medical records. Contains descriptions of various symptoms of patients under the influence of unknown substances.";
        itemSize[]={1,2};
        weight=300;
    };
    class IFT_Info_MilitaryDocuments1: Inventory_Base
    {
        scope=2;
        displayName="Military documents #1";
        descriptionShort="A folder with military notes and paper maps. An extremely valuable thing for foreign counterparties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\IFT_QuestMilitarySecretDocuments1.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_StolenMilitaryDocuments: IFT_Info_MilitaryDocuments1
    {
        scope=2;
        displayName="Stolen military documents";
        descriptionShort="Stolen military documents";
        itemSize[]={1,2};
        weight=300;
    };
    class IFT_Info_MedicalRecord2: Inventory_Base
    {
        scope=2;
        displayName="Medical record #2";
        descriptionShort="A journal with medical notes. The writing is barely readable, but it is of great value to certain third parties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\IFT_QuestMedJournal2.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MilitaryDocuments2: Inventory_Base
    {
        scope=2;
        displayName="Military documents #2";
        descriptionShort="A folder with military notes and paper maps. An extremely valuable thing for foreign counterparties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\IFT_QuestMilitarySecretDocuments2.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MilitaryDocuments3: Inventory_Base
    {
        scope=2;
        displayName="Military documents #3";
        descriptionShort="A folder with military notes and paper maps. An extremely valuable thing for foreign counterparties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\IFT_QuestMilitarySecretDocuments3.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecureMagneticTapeCassette: Inventory_Base
    {
        scope=2;
        displayName="Secure magnetic tape cassette";
        descriptionShort="The SMT special secure magnetic tape. Most likely contains important and valuable information. Magnetic media are still valued in information technology, including due to the high analog data reliability factor.";
        model="ImportsFromTarkov\IFT_Items\Info\Securedtape\IFT_Securedtape.p3d";
        itemSize[]={1,1};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SecuredTape: IFT_Info_SecureMagneticTapeCassette
    {
        scope=2;
        displayName="Secured tape";
        descriptionShort="A tape with encrypted data.";
        itemSize[]={1,1};
        weight=250;
    };
    class IFT_Info_BakeEzyCookBook: Inventory_Base
    {
        scope=2;
        displayName="BakeEzy cook book";
        descriptionShort="BakeEzy, a book about delicious and healthy food, contains a lot of recipes for various dishes for a business feast as well as for the specific boozefest behind dirty garages. Bon Appetite!";
        model="ImportsFromTarkov\IFT_Items\Info\BookBakeezy\IFT_BookBakeezy.p3d";
        itemSize[]={1,2};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_VideoCassetteWithTheCyborgKillerMovie: Inventory_Base
    {
        scope=2;
        displayName="Video cassette with the Cyborg Killer movie";
        descriptionShort="A VHS video cassette with a 1990s action movie about a cyborg killer from the future. Looks like it came from the Prokhodimets rental store.";
        model="ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\IFT_VideocassetteCyborg.p3d";
        itemSize[]={2,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_TopographicSurveyMaps: Inventory_Base
    {
        scope=2;
        displayName="Topographic survey maps";
        descriptionShort="A set of various maps of the area with applied schemes, which are of high value as reconnaissance materials.";
        model="ImportsFromTarkov\IFT_Items\Info\Maps\IFT_Maps.p3d";
        itemSize[]={2,1};
        weight=270;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MilitaryFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Military flash drive";
        descriptionShort="A military secure flash drive. A special data storage device that is not only encrypted, but also has increased mechanical security.";
        model="ImportsFromTarkov\IFT_Items\Info\Militaryflash\IFT_Militaryflash.p3d";
        itemSize[]={1,1};
        weight=140;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_ThumbDriveWithMilitaryData: IFT_Info_MilitaryFlashDrive
    {
        scope=2;
        displayName="Thumb drive with military data";
        descriptionShort="An unassuming thumb drive. Contains classified military data which was not taken out of the city in time. It's best to gather as many of these as you can. Just in case.";
        itemSize[]={1,1};
        weight=140;
    };
    class IFT_Info_TerraGroupBlueFoldersMaterials: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup ""Blue Folders"" materials";
        descriptionShort="The TerraGroup company documents in blue-colored folders. Especially valuable on the black market.";
        model="ImportsFromTarkov\IFT_Items\Info\Tgdocs\IFT_Tgdocs.p3d";
        itemSize[]={1,2};
        weight=330;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SiliconOptoelectronicIntegratedCircuitsTextbook: Inventory_Base
    {
        scope=2;
        displayName="Silicon Optoelectronic Integrated Circuits textbook";
        descriptionShort="A manual on silicon optoelectronic integrated circuits. A storehouse of knowledge for the theory and creation of microelectronics components.";
        model="ImportsFromTarkov\IFT_Items\Info\BookCircuits\IFT_BookCircuits.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_AdvancedElectronicMaterialsTextbook: Inventory_Base
    {
        scope=2;
        displayName="Advanced Electronic Materials textbook";
        descriptionShort="A textbook for advanced electronic materials and components. A rare and important manual for the production of microelectronics.";
        model="ImportsFromTarkov\IFT_Items\Info\BookEmaterials\IFT_BookEmaterials.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture1: Inventory_Base
    {
        scope=2;
        displayName="Picture 1";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock01\IFT_Clock01.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture2: Inventory_Base
    {
        scope=2;
        displayName="Picture 2";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock02\IFT_Clock02.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture3: Inventory_Base
    {
        scope=2;
        displayName="Picture 3";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock03\IFT_Clock03.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture4: Inventory_Base
    {
        scope=2;
        displayName="Picture 4";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock04\IFT_Clock04.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture5: Inventory_Base
    {
        scope=2;
        displayName="Picture 5";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock05\IFT_Clock05.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture6: Inventory_Base
    {
        scope=2;
        displayName="Picture 6";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock06\IFT_Clock06.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture7: Inventory_Base
    {
        scope=2;
        displayName="Picture 7";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock07\IFT_Clock07.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture8: Inventory_Base
    {
        scope=2;
        displayName="Picture 8";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock08\IFT_Clock08.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture9: Inventory_Base
    {
        scope=2;
        displayName="Picture 9";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock09\IFT_Clock09.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture10: Inventory_Base
    {
        scope=2;
        displayName="Picture 10";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock10\IFT_Clock10.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture11: Inventory_Base
    {
        scope=2;
        displayName="Picture 11";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock11\IFT_Clock11.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_Picture12: Inventory_Base
    {
        scope=2;
        displayName="Picture 12";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock12\IFT_Clock12.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock.rvmat","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_city_plastic_scratched_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_BottleOfLeJeanWine: Inventory_Base
    {
        scope=2;
        displayName="Bottle of Le Jean wine";
        descriptionShort="A bottle of rare French collector soft wine Le Jean.";
        model="ImportsFromTarkov\IFT_Items\Info\JeanWine\IFT_JeanWine.p3d";
        itemSize[]={1,2};
        weight=900;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_BisonVSUndertakerPosterPack: Inventory_Base
    {
        scope=2;
        displayName="Bison VS Undertaker poster pack";
        descriptionShort="A large pack of posters advertising the Arena supposed to be stashed on Customs.";
        model="ImportsFromTarkov\IFT_Items\Info\Flyer01\IFT_Flyer01.p3d";
        itemSize[]={2,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_KillaAndTagillaPosterPack: Inventory_Base
    {
        scope=2;
        displayName="Killa and Tagilla poster pack";
        descriptionShort="A large pack of posters advertising the Arena supposed to be stashed on Reserve.";
        model="ImportsFromTarkov\IFT_Items\Info\Flyer02\IFT_Flyer02.p3d";
        itemSize[]={2,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_EasyMoneyPosterPack: Inventory_Base
    {
        scope=2;
        displayName="Easy Money poster pack";
        descriptionShort="A large pack of Arena posters supposed to be stashed on Lighthouse.";
        model="ImportsFromTarkov\IFT_Items\Info\Flyer03\IFT_Flyer03.p3d";
        itemSize[]={2,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_EasyMoneyPosterPack_Flyers: Inventory_Base
    {
        scope=2;
        displayName="Easy Money poster pack";
        descriptionShort="A large pack of Arena posters supposed to be stashed on Woods.";
        model="ImportsFromTarkov\IFT_Items\Info\Flyers\IFT_Flyers.p3d";
        itemSize[]={2,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_RefDirt: Inventory_Base
    {
        scope=2;
        displayName="Ref dirt";
        descriptionShort="A folder of photos, charts, bank records, e-mail printouts and surveillance diaries of Arena employees.";
        model="ImportsFromTarkov\IFT_Items\Info\Host\IFT_Host.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_GamingMagazine: Inventory_Base
    {
        scope=2;
        displayName="Gaming magazine";
        descriptionShort="An issue of a gaming magazine that first wrote about one world-famous shooter game.";
        model="ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\IFT_Gamemagazine01.p3d";
        itemSize[]={1,2};
        weight=230;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_LabJournal: Inventory_Base
    {
        scope=2;
        displayName="Lab journal";
        descriptionShort="The records in this journal reveal side effects after interacting with TerraGroup's drugs... The factory workers likely were unaware of this ""research"".";
        model="ImportsFromTarkov\IFT_Items\Info\LabJournal\IFT_LabJournal.p3d";
        itemSize[]={1,2};
        weight=230;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_PilotLogbook: Inventory_Base
    {
        scope=2;
        displayName="Pilot logbook";
        descriptionShort="A RUAF pilot logbook. It's unclear how it ended up in the cockpit of the foreign AS350 helicopter. Either the USECs ran out of their own logbooks, or the BEARs ran out of helicopters.";
        model="ImportsFromTarkov\IFT_Items\Info\FlightJournal\IFT_FlightJournal.p3d";
        itemSize[]={1,2};
        weight=230;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_TGVi24Sample: Inventory_Base
    {
        scope=2;
        displayName="TG-Vi-24 sample";
        descriptionShort="Judging by the vial's protection, the substance inside is either very rare or extremely dangerous.";
        model="ImportsFromTarkov\IFT_Items\Info\TgVi24\IFT_TgVi24.p3d";
        itemSize[]={1,1};
        weight=230;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass_ca.paa","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_VOSignedDiary: Inventory_Base
    {
        scope=2;
        displayName="V.O. signed diary";
        descriptionShort="A souvenir diary for private notes. Apparently, TerraGroup used to give them to people when they were promoted to a new position.";
        model="ImportsFromTarkov\IFT_Items\Info\Scientistdiary\IFT_Scientistdiary.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_VaccineSampleIV: Inventory_Base
    {
        scope=2;
        displayName="Vaccine sample IV";
        descriptionShort="One of the vaccine prototypes that Vladimir O. developed in secret from his colleagues.";
        model="ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\IFT_AntivirusTgVi24.p3d";
        itemSize[]={1,1};
        weight=230;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass_ca.paa","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass.rvmat","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_TGVi24LethalVaccine: IFT_Info_VaccineSampleIV
    {
        scope=2;
        displayName="TG-Vi-24 lethal vaccine";
        descriptionShort="This vaccine was developed by Therapist and Sanitar. The lethality of an infected patient is extremely high.";
        itemSize[]={1,1};
        weight=230;
    };
    class IFT_Info_TGVi24TrueVaccine: IFT_Info_VaccineSampleIV
    {
        scope=2;
        displayName="TG-Vi-24 true vaccine";
        descriptionShort="A modified version of the vaccine with minimal lethality risk. Looks like Therapist and Sanitar have no intention of sharing it.";
        itemSize[]={1,1};
        weight=230;
    };
    class IFT_Info_MinefieldMapReserve: Inventory_Base
    {
        scope=2;
        displayName="Minefield map (Reserve)";
        descriptionShort="Someone had sketched a hand-drawn diagram of the perimeter of the Federal Reserve military base in its northwestern part. According to the notes, there is a gap in the minefield that could be used for a safe exfil.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\IFT_SecretExtractionMinefieldReserve.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MinefieldMapLighthouse: Inventory_Base
    {
        scope=2;
        displayName="Minefield map (Lighthouse)";
        descriptionShort="Someone was preparing to assault the water treatment plant and had marked out the optimal routes to bypass the minefields. One of the routes goes toward the bay. Looks like there's a safe exfil route from the coast.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldLighhouse\IFT_SecretExtractionMinefieldLighhouse.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MinefieldMapWoods: Inventory_Base
    {
        scope=2;
        displayName="Minefield map (Woods)";
        descriptionShort="Someone has hand-drawn a diagram of the minefield next to the railroad in the nature reserve area. Apparently, you can safely exfil from Priozersk near the railroad bridge.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldWoods\IFT_SecretExtractionMinefieldWoods.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_NoteWithCodeWordVoron: Inventory_Base
    {
        scope=2;
        displayName="Note with code word Voron";
        descriptionShort="It seems that ""Voron"" is some kind of cipher or code. If someone has manipulated the exfils from Customs, they must have left access only for their own. The question is, where are these exits?";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionCodewordVoron\IFT_SecretExtractionCodewordVoron.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_NoteWithCodeWordOnyx: Inventory_Base
    {
        scope=2;
        displayName="Note with code word Onyx";
        descriptionShort="“Onyx”. If it's not a random scribble, then it's some kind of code. Perhaps one of the Scavs has found a new exfil route out of the city, but only allows access to their own. In a densely built environment, a reliable escape route must be underground.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionCodewordOnyx\IFT_SecretExtractionCodewordOnyx.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_NoteWithCodeWordAdaptation: Inventory_Base
    {
        scope=2;
        displayName="Note with code word Adaptation";
        descriptionShort="There's only one word on the note: “Adaptation”. Looks like a code word. If someone found a new exfil route out of the TerraGroup HQ area, they must have placed their men nearby to keep anyone from the outside from getting to the new exit. In that case, the code would help distinguish friend from foe.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionCodewordAdaptation\IFT_SecretExtractionCodewordAdaptation.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_NoteWithCodeWordArk: Inventory_Base
    {
        scope=2;
        displayName="Note with code word Ark";
        descriptionShort="The word “Ark” hardly needs to be taken literally. It's more like a code word. There are quite a few locked doors under the Polikhim Factory, leading deeper into the catacombs. Perhaps someone will open the door for you if you know the code word.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionCodewordArk\IFT_SecretExtractionCodewordArk.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_NoteWithCodeWordHeartbeat: Inventory_Base
    {
        scope=2;
        displayName="Note with code word Heartbeat";
        descriptionShort="Someone wrote the word “Heartbeat” on a torn piece of paper. Sounds like one of Sanitar's weird pranks. Or perhaps a code word? If his men have their own exfil routes off Shoreline, they must be using a system of key phrases or signals. Maybe this note will make you look like one of their own.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionCodewordHeartbeat\IFT_SecretExtractionCodewordHeartbeat.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_LabrysResearchNotes: Inventory_Base
    {
        scope=2;
        displayName="Labrys research notes";
        descriptionShort="The documents are encrypted, but appear to contain research notes on some kind of technology or weapon. The records mention the name “Item 1156”.";
        model="ImportsFromTarkov\IFT_Items\Info\Labrys\IFT_Labrys.p3d";
        itemSize[]={1,2};
        weight=330;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Labrys\data\ift_item_barter_info_labrys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_SlaughterVideotape: Inventory_Base
    {
        scope=2;
        displayName="Slaughter videotape";
        descriptionShort="A videotape with traces of blood and the words “Slaughter”. The owner of the tape hardly felt sympathy for his victims.";
        model="ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\IFT_EventLabyrinthVideocassette.p3d";
        itemSize[]={2,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_MapPiece: Inventory_Base
    {
        scope=2;
        displayName="Map piece";
        descriptionShort="A piece of a map found on a Scav. Will it lead to trouble or great riches? Time will tell.";
        model="ImportsFromTarkov\IFT_Items\Info\ScavStash\IFT_ScavStash.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ScavStash\data\ift_item_info_scav_stash.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMinefieldReserve\data\ift_item_info_secret_extraction_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_ProgrammerSDiary: Inventory_Base
    {
        scope=2;
        displayName="Programmer's diary";
        descriptionShort="An unremarkable diary, there are hundreds of those in Tarkov. But don't judge a book by its cover: this particular one contains many dangerous secrets.  The first page has a table of contents: • Update • Notes  • Highlights • Encrypt • Agenda  • Ruminates • Drafts";
        model="ImportsFromTarkov\IFT_Items\Info\Moleskine\IFT_Moleskine.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Moleskine\data\ift_item_barter_info_moleskine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Info_ProgrammerSDiaryCopy: IFT_Info_ProgrammerSDiary
    {
        scope=2;
        displayName="Programmer's diary (Copy)";
        descriptionShort="A perfect duplicate of the programmer's diary. How Mechanic achieved such resemblance and why is a mystery.  The first page has a table of contents: • Update • Notes  • Highlights • Encrypt • Agenda  • Ruminates • Drafts";
        itemSize[]={1,2};
        weight=200;
    };
    // ---- end IFT loot port ----
};
