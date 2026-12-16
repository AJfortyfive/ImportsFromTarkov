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
    class IFT_Intel_SecureFlashDrive: Inventory_Base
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
    class IFT_Quest_SliderkeyFlashDrive: Inventory_Base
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
    class IFT_Intel_TechManual: Inventory_Base
    {
        scope=2;
        displayName="Tech manual";
        descriptionShort="A manual with technical documentation.";
        model="ImportsFromTarkov\IFT_Items\Info\ManualLada\IFT_ManualLada.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook_ce5e5e5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ManualLada\data\ift_notebook.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_SecureFolder0022: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0022";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0022 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\IFT_ContainerCaseFolder.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCaseFolder\data\ift_electroniccase_c9e9e9e_co.paa"};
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
    class IFT_Quest_SealedLetter: Inventory_Base
    {
        scope=2;
        displayName="Sealed letter";
        descriptionShort="A package with correspondence found on the Scav's body in the Factory.";
        model="ImportsFromTarkov\IFT_Items\Info\Letter\IFT_Letter.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Letter\data\ift_letter_c999999_co.paa"};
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
    class IFT_Quest_SecureFolder0031: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0031";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0031 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\IFT_ContainerCase0031.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0031\data\ift_electroniccase_0031_c9e9e9e_co.paa"};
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
    class IFT_Quest_SecureFolder0052: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0052";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0052 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\IFT_ContainerCase0052.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0052\data\ift_electroniccase_0052_c9e9e9e_co.paa"};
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
    class IFT_Quest_SecureFolder0048: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0048";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0048 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\IFT_ContainerCase0048.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0048\data\ift_electroniccase_0048_c9e9e9e_co.paa"};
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
    class IFT_Quest_SecureFolder0013: Inventory_Base
    {
        scope=2;
        displayName="Secure Folder 0013";
        descriptionShort="A special protected folder for storing important documents. Almost impossible to break open or destroy. It has the number 0013 and a strange symbol on it.";
        model="ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\IFT_ContainerCase0013.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ContainerCase0013\data\ift_electroniccase_0013_c9e9e9e_co.paa"};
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
    class IFT_Quest_SealedLetterTGLogo: Inventory_Base
    {
        scope=2;
        displayName="Sealed letter with a TG logo";
        descriptionShort="A package with correspondence with a ""TG"" logotype. If unsealed, the value of it is instantly gone.";
        model="ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\IFT_LetterTerragroup.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\LetterTerragroup\data\ift_letter_terragroup_c999999_co.paa"};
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
    class IFT_Quest_GraphicsCards: Inventory_Base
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
    class IFT_Quest_GoshanCargoManifests: Inventory_Base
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
    class IFT_Quest_OLICargoManifests: Inventory_Base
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
    class IFT_Quest_IDEACargoManifests: Inventory_Base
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
    class IFT_Quest_OLICargoRouteDocuments: Inventory_Base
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
    class IFT_Quest_NoteTherapist: Inventory_Base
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
    class IFT_Quest_ClothesDesignHandbookPart1: Inventory_Base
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
    class IFT_Quest_ClothesDesignHandbookPart2: Inventory_Base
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
    class IFT_Quest_PhotoAlbum: Inventory_Base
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
    class IFT_Quest_MarkedOphthalmoscope: Inventory_Base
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
    class IFT_Quest_BlueSurgeryKit: Inventory_Base
    {
        scope=2;
        displayName="Surgery kit marked with a blue symbol";
        descriptionShort="A well-worn surgical first aid kit for bullet wounds and other serious injuries and wounds, heavily stained with blood and marked with a strange blue symbol.";
        model="ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\IFT_CoreMedicalSurgicalKitSanitar.p3d";
        itemSize[]={2,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\CoreMedicalSurgicalKitSanitar\data\ift_item_meds_core_medical_surgical_kit_sanitar_cdbdbdb_co.paa"};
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
    class IFT_Intel_BlueTapeFlashDrive: Inventory_Base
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
    class IFT_Quest_MedicalRecord1: Inventory_Base
    {
        scope=2;
        displayName="Medical record #1";
        descriptionShort="A journal with medical notes. The writing is barely readable, but it is of great value to certain third parties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\IFT_QuestMedJournal1.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal1\data\ift_quest_med_journal_1_c999999_co.paa"};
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
    class IFT_Quest_MilitaryDocuments1: Inventory_Base
    {
        scope=2;
        displayName="Military documents #1";
        descriptionShort="A folder with military notes and paper maps. An extremely valuable thing for foreign counterparties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\IFT_QuestMilitarySecretDocuments1.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments1\data\ift_quest_military_secret_documents_1_c999999_co.paa"};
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
    class IFT_Quest_MedicalRecord2: Inventory_Base
    {
        scope=2;
        displayName="Medical record #2";
        descriptionShort="A journal with medical notes. The writing is barely readable, but it is of great value to certain third parties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\IFT_QuestMedJournal2.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMedJournal2\data\ift_quest_med_journal_2_c999999_co.paa"};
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
    class IFT_Quest_MilitaryDocuments2: Inventory_Base
    {
        scope=2;
        displayName="Military documents #2";
        descriptionShort="A folder with military notes and paper maps. An extremely valuable thing for foreign counterparties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\IFT_QuestMilitarySecretDocuments2.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments2\data\ift_quest_military_secret_documents_2_c999999_co.paa"};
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
    class IFT_Quest_MilitaryDocuments3: Inventory_Base
    {
        scope=2;
        displayName="Military documents #3";
        descriptionShort="A folder with military notes and paper maps. An extremely valuable thing for foreign counterparties.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\IFT_QuestMilitarySecretDocuments3.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestMilitarySecretDocuments3\data\ift_quest_military_secret_documents_3_c999999_co.paa"};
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
    class IFT_Intel_SecureTapeCassette: Inventory_Base
    {
        scope=2;
        displayName="Secure magnetic tape cassette";
        descriptionShort="The SMT special secure magnetic tape. Most likely contains important and valuable information. Magnetic media are still valued in information technology, including due to the high analog data reliability factor.";
        model="ImportsFromTarkov\IFT_Items\Info\Securedtape\IFT_Securedtape.p3d";
        itemSize[]={1,1};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Securedtape\data\ift_item_barter_info_securedtape_c999999_co.paa"};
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
    class IFT_Intel_BakeEzyCookBook: Inventory_Base
    {
        scope=2;
        displayName="BakeEzy cook book";
        descriptionShort="BakeEzy, a book about delicious and healthy food, contains a lot of recipes for various dishes for a business feast as well as for the specific boozefest behind dirty garages. Bon Appetite!";
        model="ImportsFromTarkov\IFT_Items\Info\BookBakeezy\IFT_BookBakeezy.p3d";
        itemSize[]={1,2};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BookBakeezy\data\ift_item_info_book_bakeezy_ce2e2e2_co.paa"};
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
    class IFT_Intel_CyborgCassette: Inventory_Base
    {
        scope=2;
        displayName="Video cassette with the Cyborg Killer movie";
        descriptionShort="A VHS video cassette with a 1990s action movie about a cyborg killer from the future. Looks like it came from the Prokhodimets rental store.";
        model="ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\IFT_VideocassetteCyborg.p3d";
        itemSize[]={2,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\VideocassetteCyborg\data\ift_item_info_videocassette_cyborg_cd8d8d8_co.paa"};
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
    class IFT_Intel_TopographicSurveyMaps: Inventory_Base
    {
        scope=2;
        displayName="Topographic survey maps";
        descriptionShort="A set of various maps of the area with applied schemes, which are of high value as reconnaissance materials.";
        model="ImportsFromTarkov\IFT_Items\Info\Maps\IFT_Maps.p3d";
        itemSize[]={2,1};
        weight=270;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Maps\data\ift_item_barter_info_maps_cdbdbdb_co.paa"};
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
    class IFT_Intel_MilitaryFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Military flash drive";
        descriptionShort="A military secure flash drive. A special data storage device that is not only encrypted, but also has increased mechanical security.";
        model="ImportsFromTarkov\IFT_Items\Info\Militaryflash\IFT_Militaryflash.p3d";
        itemSize[]={1,1};
        weight=140;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Militaryflash\data\ift_item_barter_info_militaryflash_ce4e4e4_co.paa"};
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
    class IFT_Intel_BlueFolders: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup ""Blue Folders"" materials";
        descriptionShort="The TerraGroup company documents in blue-colored folders. Especially valuable on the black market.";
        model="ImportsFromTarkov\IFT_Items\Info\Tgdocs\IFT_Tgdocs.p3d";
        itemSize[]={1,2};
        weight=330;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Tgdocs\data\ift_item_barter_info_tgdocs_ceeeeee_co.paa"};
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
    class IFT_Intel_SiliconOptoTextbook: Inventory_Base
    {
        scope=2;
        displayName="Silicon Optoelectronic Integrated Circuits textbook";
        descriptionShort="A manual on silicon optoelectronic integrated circuits. A storehouse of knowledge for the theory and creation of microelectronics components.";
        model="ImportsFromTarkov\IFT_Items\Info\BookCircuits\IFT_BookCircuits.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BookCircuits\data\ift_item_barter_info_book_circuits_cececec_co.paa"};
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
    class IFT_Intel_ElectronicMaterialsBook: Inventory_Base
    {
        scope=2;
        displayName="Advanced Electronic Materials textbook";
        descriptionShort="A textbook for advanced electronic materials and components. A rare and important manual for the production of microelectronics.";
        model="ImportsFromTarkov\IFT_Items\Info\BookEmaterials\IFT_BookEmaterials.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BookEmaterials\data\ift_item_barter_info_book_ematerials_cececec_co.paa"};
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
    class IFT_Quest_Picture1: Inventory_Base
    {
        scope=2;
        displayName="Picture 1";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock01\IFT_Clock01.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_clock01_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture2: Inventory_Base
    {
        scope=2;
        displayName="Picture 2";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock02\IFT_Clock02.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock02\data\ift_clock02_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture3: Inventory_Base
    {
        scope=2;
        displayName="Picture 3";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock03\IFT_Clock03.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock03\data\ift_clock03_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture4: Inventory_Base
    {
        scope=2;
        displayName="Picture 4";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock04\IFT_Clock04.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock04\data\ift_clock04_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture5: Inventory_Base
    {
        scope=2;
        displayName="Picture 5";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock05\IFT_Clock05.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock05\data\ift_clock05_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture6: Inventory_Base
    {
        scope=2;
        displayName="Picture 6";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock06\IFT_Clock06.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock06\data\ift_clock06_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture7: Inventory_Base
    {
        scope=2;
        displayName="Picture 7";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock07\IFT_Clock07.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock07\data\ift_clock07_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture8: Inventory_Base
    {
        scope=2;
        displayName="Picture 8";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock08\IFT_Clock08.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock08\data\ift_clock08_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture9: Inventory_Base
    {
        scope=2;
        displayName="Picture 9";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock09\IFT_Clock09.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock09\data\ift_clock09_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture10: Inventory_Base
    {
        scope=2;
        displayName="Picture 10";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock10\IFT_Clock10.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock10\data\ift_clock10_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture11: Inventory_Base
    {
        scope=2;
        displayName="Picture 11";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock11\IFT_Clock11.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock11\data\ift_clock11_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_Picture12: Inventory_Base
    {
        scope=2;
        displayName="Picture 12";
        descriptionShort="";
        model="ImportsFromTarkov\IFT_Items\Info\Clock12\IFT_Clock12.p3d";
        itemSize[]={2,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Clock01\data\ift_item_quest_clock_cdbdbdb_co.paa","ImportsFromTarkov\IFT_Items\Info\Clock12\data\ift_clock12_city_plastic_scratched_black_co.paa"};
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
    class IFT_Quest_LeJeanWine: Inventory_Base
    {
        scope=2;
        displayName="Bottle of Le Jean wine";
        descriptionShort="A bottle of rare French collector soft wine Le Jean.";
        model="ImportsFromTarkov\IFT_Items\Info\JeanWine\IFT_JeanWine.p3d";
        itemSize[]={1,2};
        weight=900;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\JeanWine\data\ift_item_quest_jean_wine_cd8d8d8_co.paa"};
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
    class IFT_Poster_BisonVSUndertakerPack: Inventory_Base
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
    class IFT_Poster_KillaAndTagillaPack: Inventory_Base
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
    class IFT_Poster_EasyMoneyPack: Inventory_Base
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
    class IFT_Poster_EasyMoneyPack2: Inventory_Base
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
    class IFT_Quest_RefDirt: Inventory_Base
    {
        scope=2;
        displayName="Ref dirt";
        descriptionShort="A folder of photos, charts, bank records, e-mail printouts and surveillance diaries of Arena employees.";
        model="ImportsFromTarkov\IFT_Items\Info\Host\IFT_Host.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Host\data\ift_item_barter_info_host_cdbdbdb_co.paa"};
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
    class IFT_Quest_GamingMagazine: Inventory_Base
    {
        scope=2;
        displayName="Gaming magazine";
        descriptionShort="An issue of a gaming magazine that first wrote about one world-famous shooter game.";
        model="ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\IFT_Gamemagazine01.p3d";
        itemSize[]={1,2};
        weight=230;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Gamemagazine01\data\ift_item_quest_gamemagazine_01_ce0e0e0_co.paa"};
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
    class IFT_Quest_LabJournal: Inventory_Base
    {
        scope=2;
        displayName="Lab journal";
        descriptionShort="The records in this journal reveal side effects after interacting with TerraGroup's drugs... The factory workers likely were unaware of this ""research"".";
        model="ImportsFromTarkov\IFT_Items\Info\LabJournal\IFT_LabJournal.p3d";
        itemSize[]={1,2};
        weight=230;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\LabJournal\data\ift_item_quest_lab_journal_c999999_co.paa"};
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
    class IFT_Quest_PilotLogbook: Inventory_Base
    {
        scope=2;
        displayName="Pilot logbook";
        descriptionShort="A RUAF pilot logbook. It's unclear how it ended up in the cockpit of the foreign AS350 helicopter. Either the USECs ran out of their own logbooks, or the BEARs ran out of helicopters.";
        model="ImportsFromTarkov\IFT_Items\Info\FlightJournal\IFT_FlightJournal.p3d";
        itemSize[]={1,2};
        weight=230;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlightJournal\data\ift_item_quest_flight_journal_c999999_co.paa"};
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
    class IFT_Quest_TGVi24Sample: Inventory_Base
    {
        scope=2;
        displayName="TG-Vi-24 sample";
        descriptionShort="Judging by the vial's protection, the substance inside is either very rare or extremely dangerous.";
        model="ImportsFromTarkov\IFT_Items\Info\TgVi24\IFT_TgVi24.p3d";
        itemSize[]={1,1};
        weight=230;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass_ca.paa","ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_ceeeeee_co.paa"};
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
    class IFT_Quest_VOSignedDiary: Inventory_Base
    {
        scope=2;
        displayName="V.O. signed diary";
        descriptionShort="A souvenir diary for private notes. Apparently, TerraGroup used to give them to people when they were promoted to a new position.";
        model="ImportsFromTarkov\IFT_Items\Info\Scientistdiary\IFT_Scientistdiary.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Scientistdiary\data\ift_item_quest_scientistdiary_cc5c5c5_co.paa"};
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
    class IFT_Quest_VaccineSampleIV: Inventory_Base
    {
        scope=2;
        displayName="Vaccine sample IV";
        descriptionShort="One of the vaccine prototypes that Vladimir O. developed in secret from his colleagues.";
        model="ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\IFT_AntivirusTgVi24.p3d";
        itemSize[]={1,1};
        weight=230;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\TgVi24\data\ift_item_quest_tg_vi_24_glass_ca.paa","ImportsFromTarkov\IFT_Items\Info\AntivirusTgVi24\data\ift_item_quest_antivirus_tg_vi_24_ceeeeee_co.paa"};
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
    class IFT_Intel_MinefieldMapReserve: Inventory_Base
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
    class IFT_Intel_MinefieldMapLighthouse: Inventory_Base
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
    class IFT_Intel_MinefieldMapWoods: Inventory_Base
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
    class IFT_Intel_CodeWordVoron: Inventory_Base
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
    class IFT_Intel_CodeWordOnyx: Inventory_Base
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
    class IFT_Intel_CodeWordAdaptation: Inventory_Base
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
    class IFT_Intel_CodeWordArk: Inventory_Base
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
    class IFT_Intel_CodeWordHeartbeat: Inventory_Base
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
    class IFT_Intel_LabrysResearchNotes: Inventory_Base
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
    class IFT_Quest_SlaughterVideotape: Inventory_Base
    {
        scope=2;
        displayName="Slaughter videotape";
        descriptionShort="A videotape with traces of blood and the words “Slaughter”. The owner of the tape hardly felt sympathy for his victims.";
        model="ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\IFT_EventLabyrinthVideocassette.p3d";
        itemSize[]={2,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\EventLabyrinthVideocassette\data\ift_item_quest_event_labyrinth_videocassette_ce7e7e7_co.paa"};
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
    class IFT_Quest_MapPiece: Inventory_Base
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
    class IFT_Quest_ProgrammerDiary: Inventory_Base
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
    class IFT_Quest_SealedEnvelope: Inventory_Base
    {
        scope=2;
        displayName="Sealed envelope";
        descriptionShort="A sealed envelope. Whatever is inside was meant for someone else.";
        model="ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\IFT_EnvelopeClosed01.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosed01\data\ift_item_envelope_closed_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_LetterFromKozlovRoom: Inventory_Base
    {
        scope=2;
        displayName="Letter from Kozlov's room";
        descriptionShort="A letter from Kozlov's room that he never managed to send.";
        model="ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\IFT_EnvelopeClosedKozlov01.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov01\data\ift_item_envelope_closed_kozlov_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteForKozlov: Inventory_Base
    {
        scope=2;
        displayName="Note for Kozlov";
        descriptionShort="A threatening note left on the door.";
        model="ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\IFT_EnvelopeClosedKozlov02.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\EnvelopeClosedKozlov02\data\ift_item_envelope_closed_kozlov_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_APFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Flash drive with A.P. sticker";
        descriptionShort="A flash drive marked with an A.P. sticker.";
        model="ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\IFT_FlashCardApSticker.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_KermanFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Flash drive with Mr. Kerman's hash codes";
        descriptionShort="A flash drive containing updated hash codes for RFID cards. Handed over by a trusted associate of Mr. Kerman.";
        model="ImportsFromTarkov\IFT_Items\Info\FlashCardHashKerman\IFT_FlashCardHashKerman.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardApSticker\data\ift_item_info_flash_card_hash_kerman.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_PraporFlashDrive: Inventory_Base
    {
        scope=2;
        displayName="Flash drive with Prapor's hash codes";
        descriptionShort="A flash drive containing updated hash codes for RFID cards. Handed over by Prapor for a small favor.";
        model="ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\IFT_FlashCardHashPrapor.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\FlashCardHashPrapor\data\ift_item_info_flash_card_hash_prapor.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_EMERCOMLeaflet: Inventory_Base
    {
        scope=2;
        displayName="EMERCOM leaflet";
        descriptionShort="A flyer that describes the aftermath of the EMP blast and includes official safety recommendations. Such flyers became a common sight across the city after the explosion.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\IFT_NoteBluefireMchs.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireMchs\data\ift_item_info_note_bluefire_mchs.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_BlueFireWitnessNote: Inventory_Base
    {
        scope=2;
        displayName="Blue Fire witness note";
        descriptionShort="A mysterious note mentioning the EMP blast that occurred over the TerraGroup office.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\IFT_NoteBluefireWitness.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBluefireWitness\data\ift_item_info_note_bluefire_witness.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_BogatyrReport: Inventory_Base
    {
        scope=2;
        displayName="Bogatyr squad operations report";
        descriptionShort="The documents describe several operations carried out by the Bogatyr squad.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\IFT_NoteBogatirGnezdo.p3d";
        itemSize[]={1,1};
        weight=105;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirGnezdo\data\ift_item_info_note_bogatir_gnezdo.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteMentioningGeneral: Inventory_Base
    {
        scope=2;
        displayName="Note mentioning General";
        descriptionShort="This cultists' note mentions the General, as well as the Lighthouse Warden.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\IFT_NoteBogatirMentionGeneral.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionGeneral\data\ift_item_info_note_bogatir_mention_general.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteMentioningPrapor: Inventory_Base
    {
        scope=2;
        displayName="Note mentioning Prapor";
        descriptionShort="The note mentions Yastreb and preparations for the ambush on the Bogatyr squad. It seems Prapor was somehow involved in the operation.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\IFT_NoteBogatirMentionPrapor.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBogatirMentionPrapor\data\ift_item_info_note_bogatir_mention_prapor.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_BookOfTheArrival: Inventory_Base
    {
        scope=2;
        displayName="Book of the Arrival";
        descriptionShort="A homemade book filled with notes and drawings about witnesses of the Arrival, The Unheard, and the end of the old world.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\IFT_NoteBookComingClosed.p3d";
        itemSize[]={2,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteBookComingClosed\data\ift_item_info_note_book_coming_closed.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TransportLogWithNotes: Inventory_Base
    {
        scope=2;
        displayName="Transport log with notes";
        descriptionShort="A transport log with handwritten markings. It's clear the cargo was never meant to go through official channels.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\IFT_NoteCargoInstruction.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteCargoInstruction\data\ift_item_info_note_cargo_instruction.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_LeshyOrders: Inventory_Base
    {
        scope=2;
        displayName="Leshy's orders";
        descriptionShort="A note containing an order from a commander known as Leshy.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\IFT_NoteComandFromLeshiy.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteComandFromLeshiy\data\ift_item_info_note_comand_from_leshiy.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TGWorldwideReportCopy: Inventory_Base
    {
        scope=2;
        displayName="Copy of report for TG Worldwide";
        descriptionShort="A copy of the report intended for the TerraGroup headquarters. Smeared in ink.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\IFT_NoteCopyReportTgHeadoffice.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteCopyReportTgHeadoffice\data\ift_item_info_note_copy_report_tg_headoffice.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_EnterpriseChanges: Inventory_Base
    {
        scope=2;
        displayName="Document on changes in enterprise interactions";
        descriptionShort="A TerraGroup document detailing updated procedures for working with contractors. Some of the information has been blacked out.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\IFT_NoteCorrespondenceHimcombinat.p3d";
        itemSize[]={1,1};
        weight=110;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteCorrespondenceHimcombinat\data\ift_item_info_note_correspondence_himcombinat.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_Note: Inventory_Base
    {
        scope=2;
        displayName="Note";
        descriptionShort="A handwritten note.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\IFT_NoteDefaultUser.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteDefaultUser\data\ift_item_info_note_default_user.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_ProtocolDocument: Inventory_Base
    {
        scope=2;
        displayName="Document mentioning a protocol";
        descriptionShort="A paint-smeared document with no stamps or logos.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\IFT_NoteDelegationAuthority.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteDelegationAuthority\data\ift_item_info_note_delegation_authority.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_UnsealedEnvelope: Inventory_Base
    {
        scope=2;
        displayName="Unsealed envelope";
        descriptionShort="A postal envelope without a letter, taken from a courier and unsealed immediately.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\IFT_NoteEnvelopeOpened.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteEnvelopeOpened\data\ift_item_info_note_envelope_opened.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_CargoTransportFax: Inventory_Base
    {
        scope=2;
        displayName="Cargo transport fax";
        descriptionShort="A fax containing instructions for moving a certain shipment. Some of the information has been blacked out with a marker.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\IFT_NoteFaxBlueice.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFaxBlueice\data\ift_item_info_note_fax_blueice.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NorvinskIntelFolder: Inventory_Base
    {
        scope=2;
        displayName="Folder with intelligence on Norvinsk region facilities";
        descriptionShort="A TerraGroup report compiling information on government facilities in the Norvinsk region.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\IFT_NoteFolderClosedCardboard.p3d";
        itemSize[]={1,1};
        weight=110;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboard\data\ift_item_info_note_folder_cardboard.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_VoevodaPersonnelFile: Inventory_Base
    {
        scope=2;
        displayName="Voevoda's personnel file";
        descriptionShort="According to the file, Voevoda has a very impressive service record.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\IFT_NoteFolderClosedCardboardPersonal.p3d";
        itemSize[]={1,1};
        weight=90;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardPersonal\data\ift_item_info_note_folder_cardboard_personal.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_FSBReport: Inventory_Base
    {
        scope=2;
        displayName="FSB report";
        descriptionShort="The report details FSB monitoring of Chepyga. Someone added a handwritten note to it.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\IFT_NoteFolderClosedCardboardState.p3d";
        itemSize[]={1,1};
        weight=90;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedCardboardState\data\ift_item_info_note_folder_cardboard_state.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_ParadigmShippingDirective: Inventory_Base
    {
        scope=2;
        displayName="Paradigm Shipping directive";
        descriptionShort="This Paradigm Shipping folder contains one of the latest directives regarding operations at cargo terminal #3.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\IFT_NoteFolderClosedParadigm.p3d";
        itemSize[]={1,2};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedParadigm\data\ift_item_info_note_folder_closed_paradigm.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_TGFolder: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup folder";
        descriptionShort="A closed folder with the TerraGroup logo.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\IFT_NoteFolderClosedTerragroup.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_LabyrinthResearch: Inventory_Base
    {
        scope=2;
        displayName="Labyrinth facility research report";
        descriptionShort="Voronenko's report details the experiments TerraGroup conducted on humans in The Labyrinth.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragrouplabs\IFT_NoteFolderClosedTerragrouplabs.p3d";
        itemSize[]={1,1};
        weight=43;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFolderClosedTerragroup\data\ift_item_info_note_folder_terragroup.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteWithAnAddress: Inventory_Base
    {
        scope=2;
        displayName="Note with an address";
        descriptionShort="A note from Reshala's crew mentioning Kozlov's address.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\IFT_NoteFromArshavin.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFromArshavin\data\ift_item_info_note_from_arshavin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_NoteIgor: Inventory_Base
    {
        scope=2;
        displayName="Note from Igor";
        descriptionShort="A note signed by someone called Igor.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\IFT_NoteFromIgor.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteFromIgor\data\ift_item_info_note_from_igor.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_CompartmentC1AccessLog: Inventory_Base
    {
        scope=2;
        displayName="Compartment C-1 access log";
        descriptionShort="This log has records of every entry into Compartment C-1. Judging by the records, it is the most restricted and classified area aboard the icebreaker ""Boreas"".";
        model="ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\IFT_NoteIcebreakerOpeningC1Report.p3d";
        itemSize[]={1,2};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerOpeningC1Report\data\ift_item_info_note_icebreaker_opening_c1_report.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_SailorDiary: Inventory_Base
    {
        scope=2;
        displayName="Sailor's diary";
        descriptionShort="In this diary, one of the sailors kept records of the ""Boreas"" routes and his work for Paradigm Shipping.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\IFT_NoteIcebreakerSailorDiary.p3d";
        itemSize[]={1,2};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteIcebreakerSailorDiary\data\ift_item_info_notepad_a5_closed_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_NoteAboutKozlovCapture: Inventory_Base
    {
        scope=2;
        displayName="Note about Kozlov's capture";
        descriptionShort="A note describing how Kozlov was taken.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\IFT_NoteKozlovCaptured.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovCaptured\data\ift_item_info_note_kozlov_captured.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_KozlovDebtNote: Inventory_Base
    {
        scope=2;
        displayName="Kozlov's debt note";
        descriptionShort="A note about the money Kozlov owes.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\IFT_NoteKozlovDebt.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovDebt\data\ift_item_info_note_kozlov_debt.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_RepairShopNote: Inventory_Base
    {
        scope=2;
        displayName="Note from the repair shop";
        descriptionShort="A crumpled note stained with machine oil.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\IFT_NoteKozlovRembox.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteKozlovRembox\data\ift_item_info_note_kozlov_rembox.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_AssistantNotes3: Inventory_Base
    {
        scope=2;
        displayName="Assistant's notes on Group #3";
        descriptionShort="According to the note, the test subjects were deliberately driven to psychosis.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\IFT_NoteLaborantLabyrinth01.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth01\data\ift_item_info_note_laborant_labyrinth_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_AssistantNotes3And10: Inventory_Base
    {
        scope=2;
        displayName="Assistant's notes on Group #3 and Group #10";
        descriptionShort="It seems that during the experiments in The Labyrinth, TerraGroup couldn’t dispose of the test subjects’ bodies fast enough.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\IFT_NoteLaborantLabyrinth02.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth02\data\ift_item_info_note_laborant_labyrinth_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_AssistantNotes8: Inventory_Base
    {
        scope=2;
        displayName="Assistant's notes on Group #8";
        descriptionShort="The note describes experiments aimed at altering the test subjects' biological clocks.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\IFT_NoteLaborantLabyrinth03.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth03\data\ift_item_info_note_laborant_labyrinth_03.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_AssistantNotes12: Inventory_Base
    {
        scope=2;
        displayName="Assistant's notes on Group #12";
        descriptionShort="The note mentions experiments on central nervous system stability, conducted on human subjects.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\IFT_NoteLaborantLabyrinth04.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth04\data\ift_item_info_note_laborant_labyrinth_04.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_AssistantNotesTGVi24: Inventory_Base
    {
        scope=2;
        displayName="Assistant's notes on TG-Vi-24 test subjects";
        descriptionShort="A note in which the lab assistant reports on the condition of the test subjects involved in project TG-Vi-24.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\IFT_NoteLaborantLabyrinth05.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLaborantLabyrinth05\data\ift_item_info_note_laborant_labyrinth_05.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_LetterKozlov: Inventory_Base
    {
        scope=2;
        displayName="Letter from Kozlov";
        descriptionShort="A letter written by Kozlov.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\IFT_NoteLetterFromKozlov03.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteLetterFromKozlov03\data\ift_item_info_note_letter_from_kozlov_03.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TriangulatedSignalMap: Inventory_Base
    {
        scope=2;
        displayName="Map with triangulated signal";
        descriptionShort="One of the BEARs in the Gnezdo camp clearly tried to triangulate Bogatyr squad's signal. According to the map, the signal came from the eastern part of the nature reserve.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\IFT_NoteMapTriangulated.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMapTriangulated\data\ift_item_info_note_map_triangulated.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_WardenDocument: Inventory_Base
    {
        scope=2;
        displayName="Document mentioning the Warden";
        descriptionShort="A paint-smeared document with no stamps or logos.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\IFT_NoteMentionKeepers.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionKeepers\data\ift_item_info_note_mention_keepers.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_ArrivalPrepNote: Inventory_Base
    {
        scope=2;
        displayName="Note on preparations for the Arrival";
        descriptionShort="A torn notebook page detailing preparations for the Arrival.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\IFT_NoteMentionPlanObelisk.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionPlanObelisk\data\ift_item_info_note_mention_plan_obelisk.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_UnknownDocFragment: Inventory_Base
    {
        scope=2;
        displayName="Fragment of an unknown document";
        descriptionShort="A scrap of paper from some document or letter, containing only a single word.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\IFT_NoteMentionUnknowns.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order_ceeeeee_co.paa","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order.rvmat","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order.rvmat","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order.rvmat","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order.rvmat","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order.rvmat","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_reader_note_icebreaker_paradigm_order.rvmat","ImportsFromTarkov\IFT_Items\Info\NoteMentionUnknowns\data\ift_item_info_note_mention_unknowns.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_ConversationTranscript: Inventory_Base
    {
        scope=2;
        displayName="Transcript of conversation with Ms. A.";
        descriptionShort="A printout of miss A.'s conversation with an unidentified individual.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\IFT_NoteMissisaTranscript.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteMissisaTranscript\data\ift_item_info_note_missisa_transcript.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TheNinthCircleIssue14: Inventory_Base
    {
        scope=2;
        displayName="The Ninth Circle Issue #14";
        descriptionShort="An issue featuring a story about the unexpected PMC rescue.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\IFT_NoteNewspaper9thKrug14Circle.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug14Circle\data\ift_item_info_note_newspaper_9th_krug_14_circle.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TheNinthCircleIssue19: Inventory_Base
    {
        scope=2;
        displayName="The Ninth Circle Issue #19";
        descriptionShort="An issue featuring a story about the mysterious Mushroom Picker.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\IFT_NoteNewspaper9thKrug19Circle.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaper9thKrug19Circle\data\ift_item_info_note_newspaper_9th_krug_19_circle.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TarkovNewsIssue142: Inventory_Base
    {
        scope=2;
        displayName="Tarkov News Issue #142";
        descriptionShort="A newspaper issue featuring an article on the escalating conflict in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\IFT_NoteNewspaperCobalt.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCobalt\data\ift_item_info_note_newspaper_cobalt.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TarkovHeraldSummary: Inventory_Base
    {
        scope=2;
        displayName="Tarkov Herald summary";
        descriptionShort="An issue of the Tarkov Herald featuring an article about a local criminal authority.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\IFT_NoteNewspaperCriminalSummary.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperCriminalSummary\data\ift_item_info_note_newspaper_criminal_summary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_CultistNewsClipping: Inventory_Base
    {
        scope=2;
        displayName="Newspaper clipping from the cultists' house";
        descriptionShort="A newspaper clipping featuring an article about the NGO Cobalt. It seems the cultists took a great interest in this organization.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\IFT_NoteNewspaperEscalation.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperEscalation\data\ift_item_info_note_newspaper_escalation.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TarkovHeraldMikhailova: Inventory_Base
    {
        scope=2;
        displayName="Tarkov Herald newspaper with article by A. Mikhailova";
        descriptionShort="This issue features an article on the preparation of an important investigation by the journalist A. Mikhailova.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\IFT_NoteNewspaperInvestigation.p3d";
        itemSize[]={1,1};
        weight=80;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperInvestigation\data\ift_item_info_note_newspaper_investigation.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_PhotoNewsClipping: Inventory_Base
    {
        scope=2;
        displayName="Newspaper clipping with a photo of Anastasia";
        descriptionShort="It seems Kozlov left a message on the back of the photograph.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\IFT_NoteNewspaperPhotoAnastasia.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteNewspaperPhotoAnastasia\data\ift_item_info_note_newspaper_photo_anastasia.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TGWorldwideOrder: Inventory_Base
    {
        scope=2;
        displayName="Order from TerraGroup Worldwide headquarters";
        descriptionShort="A paint-smeared document containing an order from TerraGroup's main office.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\IFT_NoteOrderStopactivities.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteOrderStopactivities\data\ift_item_info_note_order_stopactivities.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_VoevodaCultistPhoto: Inventory_Base
    {
        scope=2;
        displayName="Voevoda's photo with a cultist mark";
        descriptionShort="Someone circled Voevoda with a marker and left instructions for the cultists on the back.";
        model="ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\IFT_NotePhotoVoevoda.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NotePhotoVoevoda\data\ift_item_info_note_photo_voevoda.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_Item1156Specification: Inventory_Base
    {
        scope=2;
        displayName="Item #1156 specification";
        descriptionShort="The full specification for Item #1156, intended for transport from Tarkov to Norvinsk.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\IFT_NoteProduct1156Prototype.p3d";
        itemSize[]={1,1};
        weight=120;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteProduct1156Prototype\data\ift_item_info_note_product1156_prototype.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_HardDrivePrintout: Inventory_Base
    {
        scope=2;
        displayName="Hard drive printout";
        descriptionShort="A printout of correspondence recovered from the hard drive in A.P.’s car.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\IFT_NoteQuestKordMechanic.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestKordMechanic\data\ift_item_info_note_quest_kord_mechanic.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteFromPraporMen: Inventory_Base
    {
        scope=2;
        displayName="Note from Prapor's men";
        descriptionShort="The note mentions the delivery of some goods near the lighthouse.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\IFT_NoteQuestPraporsmen.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestPraporsmen\data\ift_item_info_note_quest_praporsmen.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteMentioningItem1156: Inventory_Base
    {
        scope=2;
        displayName="Note mentioning Item #1156";
        descriptionShort="A handwritten note left in the open workspace of the TerraGroup laboratory.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\IFT_NoteQuestProduct1156.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestProduct1156\data\ift_item_info_note_quest_product1156.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_VictimNote: Inventory_Base
    {
        scope=2;
        displayName="Victim's note";
        descriptionShort="A note from an NGO Cobalt specialist who was hiding from the cultists.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\IFT_NoteQuestSectantpriestVictim.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteQuestSectantpriestVictim\data\ift_item_info_note_quest_sectantpriest_victim.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_CodeNote1: Inventory_Base
    {
        scope=2;
        displayName="First piece of code note";
        descriptionShort="Someone tore a note containing a number or code. Without the other half, it’s useless.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\IFT_NoteRadiocodeBogatir01.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir01\data\ift_item_info_note_radiocode_bogatir_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_CodeNote2: Inventory_Base
    {
        scope=2;
        displayName="Second piece of code note";
        descriptionShort="The second half of the note contains only two digits. It seems to be a radio frequency or some kind of code.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\IFT_NoteRadiocodeBogatir02.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteRadiocodeBogatir02\data\ift_item_info_note_radiocode_bogatir_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_RFIDCardManual: Inventory_Base
    {
        scope=2;
        displayName="RFID card manual";
        descriptionShort="A TerraGroup instruction manual included with Kruglov's RFID card.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\IFT_NoteRfidInstruction.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteRfidInstruction\data\ift_item_info_note_rfid_instruction.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_TGOfficeEscapeMap: Inventory_Base
    {
        scope=2;
        displayName="Escape route map from the TerraGroup office area";
        descriptionShort="A map showing USEC retreat points from the TerraGroup office area. Judging by the tags, it was intercepted by the BEARs after the EMP blast.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\IFT_NoteSchemeGround0Exits.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSchemeGround0Exits\data\ift_item_info_note_scheme_ground0_exits.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_PurificationNote: Inventory_Base
    {
        scope=2;
        displayName="Note with ramblings about the Purification";
        descriptionShort="A blank TerraGroup sheet with a rough scribble. Doesn't resemble the handwriting of office staff.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\IFT_NoteSectantCorpse.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantCorpse\data\ift_item_info_note_sectant_corpse.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_EyeOfTheWorldNote: Inventory_Base
    {
        scope=2;
        displayName="Note about the Eye of the World";
        descriptionShort="A cultist's note mentioning something called the Eye of the World.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\IFT_NoteSectantpriestEye.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSectantpriestEye\data\ift_item_info_note_sectantpriest_eye.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_GuardPostNote: Inventory_Base
    {
        scope=2;
        displayName="Guard post note";
        descriptionShort="A handwritten note left at the guard post.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\IFT_NoteSecuritySanatorium.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteSecuritySanatorium\data\ift_item_info_note_security_sanatorium.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_SeaportDoorNote: Inventory_Base
    {
        scope=2;
        displayName="Note at the seaport door";
        descriptionShort="A note left by someone from the garrison at the port terminal.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\IFT_NoteTerminalPortgates.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPortgates\data\ift_item_info_note_terminal_portgates.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_PumpingStationNote: Inventory_Base
    {
        scope=2;
        displayName="Pumping station terminal note";
        descriptionShort="A note left at the pumping station terminal.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\IFT_NoteTerminalPumpstation.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstation\data\ift_item_info_note_terminal_pumpstation.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_PumpingStationScheme: Inventory_Base
    {
        scope=2;
        displayName="Pumping station scheme";
        descriptionShort="A hand-drawn scheme of the pumping station.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\IFT_NoteTerminalPumpstationScheme.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTerminalPumpstationScheme\data\ift_item_info_note_terminal_pumpstation_scheme.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_StreletsNote: Inventory_Base
    {
        scope=2;
        displayName="Strelets' note";
        descriptionShort="In this note, Strelets tries to convince Den to mend ties with Voevoda. There’s also a code scribbled in the corner. It might come in handy.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\IFT_NoteTodenFromStrelets.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteTodenFromStrelets\data\ift_item_info_note_toden_from_strelets.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteWithAWarning: Inventory_Base
    {
        scope=2;
        displayName="Note with a warning";
        descriptionShort="A note from a certain Nagano'98.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\IFT_NoteToreshalaWarning.p3d";
        itemSize[]={1,1};
        weight=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteToreshalaWarning\data\ift_item_info_note_toreshala_warning.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_NoteUnheard: Inventory_Base
    {
        scope=2;
        displayName="Note from the Unheard";
        descriptionShort="A note left by the Unheard.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteUnheard\IFT_NoteUnheard.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteUnheard\data\ift_item_info_note_unheard.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_NoteFromUSECCorpse: Inventory_Base
    {
        scope=2;
        displayName="Note from USEC's corpse";
        descriptionShort="A note in which someone scolds a USEC operative for poor weapon maintenance.";
        model="ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\IFT_NoteUsecWeaponMalfunctions.p3d";
        itemSize[]={1,1};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NoteUsecWeaponMalfunctions\data\ift_item_info_note_usec_weapon_malfunctions.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_Notepad: Inventory_Base
    {
        scope=2;
        displayName="Notepad";
        descriptionShort="A small closed notepad.";
        model="ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\IFT_NotepadA6Closed01.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\NotepadA6Closed01\data\ift_item_info_notepad_a6_closed_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_LabyrinthEvidenceBag: Inventory_Base
    {
        scope=2;
        displayName="Labyrinth evidence bag";
        descriptionShort="A sealed plastic bag from the Labyrinth.";
        model="ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\IFT_PlasticbagLabyrinth.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PlasticbagLabyrinth\data\ift_item_info_plasticbag_labyrinth.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_BlackDivisionRuggedLaptop: Inventory_Base
    {
        scope=2;
        displayName="Black Division rugged laptop";
        descriptionShort="This rugged laptop is marked with Category A, and its carrying handle has been sealed. That means Black Division specialists have already analyzed the data it contains and intend to prioritize the evacuation of similar hardware.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\IFT_QuestBdtoughbookFence.p3d";
        itemSize[]={3,2};
        weight=2500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestBdtoughbookFence\data\ift_item_info_quest_bdtoughbook_fence.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_BiohazardCase: Inventory_Base
    {
        scope=2;
        displayName="Biohazard case";
        descriptionShort="A sealed case marked with a biohazard sign.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\IFT_QuestBiohazardCase.p3d";
        itemSize[]={2,2};
        weight=2000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestBiohazardCase\data\ift_item_info_quest_biohazard_case.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_TGSuitcase: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup employee's suitcase";
        descriptionShort="The owner hid this case in a cache right on the laboratory premises. He probably wanted to keep its contents hidden even from his fellow TerraGroup employees.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\IFT_QuestBriefcase.p3d";
        itemSize[]={4,4};
        weight=6000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestBriefcase\data\ift_item_info_quest_briefcase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_FlightRecorder: Inventory_Base
    {
        scope=2;
        displayName="Flight recorder";
        descriptionShort="A crash-proof flight data recorder.";
        model="ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\IFT_QuestFlightRecorder.p3d";
        itemSize[]={2,2};
        weight=4500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\QuestFlightRecorder\data\ift_item_info_quest_flight_recorder.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_RusPostTape1: Inventory_Base
    {
        scope=2;
        displayName="Rus Post audio tape 11.05 / 001";
        descriptionShort="One of the audio tapes used by Rus Post to record work calls from its couriers. This tape contains the first call from May 11.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\IFT_RecorderTapeCourier01.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_RusPostTape2: Inventory_Base
    {
        scope=2;
        displayName="Rus Post audio tape 11.05 / 002";
        descriptionShort="One of the audio tapes used by Rus Post to record work calls from its couriers. This tape contains the second call from May 11.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier02\IFT_RecorderTapeCourier02.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_RusPostTape3: Inventory_Base
    {
        scope=2;
        displayName="Rus Post audio tape 11.05 / 003";
        descriptionShort="One of the audio tapes used by Rus Post to record work calls from its couriers. This tape contains the third call from May 11.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier03\IFT_RecorderTapeCourier03.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCourier01\data\ift_item_info_recorder_tape_courier.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_CultVictimTape: Inventory_Base
    {
        scope=2;
        displayName="Cult victim audio tape #1";
        descriptionShort="An audio tape from the apartment of the cult victim. The recording mentions something called the Eye of the World.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\IFT_RecorderTapeCultists.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeCultists\data\ift_item_info_recorder_tape_cultists.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_ReportTape: Inventory_Base
    {
        scope=2;
        displayName="Audio tape with report";
        descriptionShort="An audio tape recording the conversations between the Gnezdo outpost fighters and the Bogatyr squad.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\IFT_RecorderTapeIgor01.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_MysteriousAudioTape: Inventory_Base
    {
        scope=2;
        displayName="Mysterious audio tape";
        descriptionShort="An audio tape that somehow ended up in the safe at station 14-4 KORD. Either someone slipped it in unnoticed when the server room’s cooling system was activated, or <i>they</i> already knew what would happen.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor02\IFT_RecorderTapeIgor02.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeIgor01\data\ift_item_info_recorder_tape_igor.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_DeceasedScientistTape: Inventory_Base
    {
        scope=2;
        displayName="Deceased scientist's audio tape";
        descriptionShort="The final recording of a TerraGroup scientist who locked himself in the Labyrinth observation room.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\IFT_RecorderTapeLabyrinth.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeLabyrinth\data\ift_item_info_recorder_tape_labyrinth.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_MoremanTape1: Inventory_Base
    {
        scope=2;
        displayName="Moreman's audio tape #1";
        descriptionShort="An audio tape recorded by Moreman.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\IFT_RecorderTapeMoreman01.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_MoremanTape2: Inventory_Base
    {
        scope=2;
        displayName="Moreman's audio tape #2";
        descriptionShort="An audio tape recorded by Moreman.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman02\IFT_RecorderTapeMoreman02.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeMoreman01\data\ift_item_info_recorder_tape_moreman.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_BoreasScientistTape: Inventory_Base
    {
        scope=2;
        displayName="Boreas scientist audio tape";
        descriptionShort="An audio tape recovered from Compartment C-3, containing a message left behind by the last survivor about the icebreaker ""Boreas"".";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\IFT_RecorderTapeScientist.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeScientist\data\ift_item_info_recorder_tape_scientist.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_USECOperativeTape: Inventory_Base
    {
        scope=2;
        displayName="USEC operative's audio tape labeled ""Day 35""";
        descriptionShort="A personal audio tape on which a USEC operative recorded a conversation with their commander during a rest stop.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\IFT_RecorderTapeStartmissionDay35.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionDay35\data\ift_item_info_recorder_tape_startmission_day35.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_BEARCommanderTape: Inventory_Base
    {
        scope=2;
        displayName="BEAR commander's audio tape labeled ""For the BEARs""";
        descriptionShort="An audio tape containing important instructions left by our squad’s commander.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\IFT_RecorderTapeStartmissionForbears.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForbears\data\ift_item_info_recorder_tape_startmission_forbears.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_USECCommanderTape: Inventory_Base
    {
        scope=2;
        displayName="USEC commander's audio tape labeled ""For the USEC""";
        descriptionShort="An audio tape containing important instructions left by our squad’s commander.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\IFT_RecorderTapeStartmissionForusec.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeStartmissionForusec\data\ift_item_info_recorder_tape_startmission_forusec.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_APMeetingTape1: Inventory_Base
    {
        scope=2;
        displayName="A.P. meeting audio tape Part 1";
        descriptionShort="A tape from the lecture hall recording one of the TerraGroup meetings.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\IFT_RecorderTapeTgmeeting.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting\data\ift_item_info_recorder_tape_tgmeeting.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_APMeetingTape2: Inventory_Base
    {
        scope=2;
        displayName="A.P. meeting audio tape Part 2";
        descriptionShort="A tape from the lecture hall recording one of the TerraGroup meetings.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\IFT_RecorderTapeTgmeeting02.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeTgmeeting02\data\ift_item_info_recorder_tape_tgmeeting_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_VoevodaThoughtsTape: Inventory_Base
    {
        scope=2;
        displayName="Voevoda's thoughts audio tape";
        descriptionShort="This recording seems to capture one of Voevoda’s reflections on the causes of the Tarkov conflict.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\IFT_RecorderTapeVoevoda01.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_VoevodaAudioTape2: Inventory_Base
    {
        scope=2;
        displayName="Voevoda's audio tape #2";
        descriptionShort="A second audio tape recorded by Voevoda.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda02\IFT_RecorderTapeVoevoda02.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeVoevoda01\data\ift_item_info_recorder_tape_voevoda.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_IncriminatingTape: Inventory_Base
    {
        scope=2;
        displayName="Audio tape with incriminating evidence";
        descriptionShort="An audio tape prepared by Kozlov for Anastasia. According to Kozlov’s letters, it contains irrefutable proof of the city administration’s ties to the local criminal underworld.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\IFT_RecorderTapeWitness.p3d";
        itemSize[]={1,1};
        weight=65;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTapeWitness\data\ift_item_info_recorder_tape_witness.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_InterchangeUtilityPlan: Inventory_Base
    {
        scope=2;
        displayName="Interchange underground utility plan";
        descriptionShort="A detailed map of the interchange's underground utilities, used for laying new lines. The mark on the map clearly indicates a spot that could serve as an exit point from the area. Or maybe it's a pirate treasure.";
        model="ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\IFT_SecretExtractionMapInterchange.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad_co.paa","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\PackinglistGoshan\data\ift_folder_pad.rvmat","ImportsFromTarkov\IFT_Items\Info\SecretExtractionMapInterchange\data\ift_item_info_secret_extraction_map_interchange.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_MailboxLetter: Inventory_Base
    {
        scope=2;
        displayName="Letter from the mailbox";
        descriptionShort="A letter from Kozlov that has been sitting in the mailbox.";
        model="ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\IFT_SurvivedLetterPrapor.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list.rvmat","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list.rvmat","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list.rvmat","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list.rvmat","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list.rvmat","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_item_quest_avik_list.rvmat","ImportsFromTarkov\IFT_Items\Info\SurvivedLetterPrapor\data\ift_money.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_GuidePersonnelFile: Inventory_Base
    {
        scope=2;
        displayName="Guide's personnel file";
        descriptionShort="A personnel file on someone known as the Guide.";
        model="ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\IFT_ReaderNotePersonalfilePovodyr.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ReaderNotePersonalfilePovodyr\data\ift_reader_note_personalfile_tretyakov.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_AgentNetworkReport: Inventory_Base
    {
        scope=2;
        displayName="Agent network deployment report";
        descriptionShort="The report from The Unheard states that their agents have already infiltrated government structures in multiple countries and hold influence beyond Russia.";
        model="ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\IFT_ReaderNoteReportApErrandS101.p3d";
        itemSize[]={1,1};
        weight=90;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\ReaderNoteReportApErrandS101\data\ift_reader_note_report_ap_errand_s1_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_BogatyrSquadPatch: Inventory_Base
    {
        scope=2;
        displayName="Bogatyr squad patch";
        descriptionShort="A patch worn by the Bogatyr squad.";
        model="ImportsFromTarkov\IFT_Items\Info\BogatirPatch\IFT_BogatirPatch.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\BogatirPatch\data\ift_item_quest_bogatir_patch.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_RFIDCardProgrammer: Inventory_Base
    {
        scope=2;
        displayName="RFID card programmer";
        descriptionShort="A device for writing data onto RFID keycards.";
        model="ImportsFromTarkov\IFT_Items\Info\CardProgrammer\IFT_CardProgrammer.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\CardProgrammer\data\ift_item_quest_electr_card_programmer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_SignalJammer: Inventory_Base
    {
        scope=2;
        displayName="Signal jammer (quest)";
        descriptionShort="A compact signal jammer.";
        model="ImportsFromTarkov\IFT_Items\Info\SignalJammer\IFT_SignalJammer.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\SignalJammer\data\ift_item_quest_electr_signal_jammer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Gear_HackingDevice: Inventory_Base
    {
        scope=2;
        displayName="Local network hacking device";
        descriptionShort="A device that establishes a remote, secure connection to databases and servers.";
        model="ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\IFT_HacktoolMechanic.p3d";
        itemSize[]={1,1};
        weight=120;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\HacktoolMechanic\data\ift_item_quest_hacktool_mechanic.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Intel_IcebreakerArchiveData: Inventory_Base
    {
        scope=2;
        displayName="Icebreaker archive data";
        descriptionShort="This folder contains printed fragments of information recovered and decrypted by Mechanic from the hard drives found in Compartment C-1 aboard the icebreaker ""Boreas"".";
        model="ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\IFT_IcebreakerDocbag.p3d";
        itemSize[]={1,2};
        weight=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\IcebreakerDocbag\data\ift_item_quest_icebreaker_docbag.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_MoremanTag: Inventory_Base
    {
        scope=2;
        displayName="Moreman's tag";
        descriptionShort="An identification tag that belonged to Moreman.";
        model="ImportsFromTarkov\IFT_Items\Info\MoremanTag\IFT_MoremanTag.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\MoremanTag\data\ift_item_quest_moreman_tag.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_UnknownDeviceFragment: Inventory_Base
    {
        scope=2;
        displayName="Unknown device fragment";
        descriptionShort="A fragment of a device that apparently activated over Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\IFT_MysteriousDevice.p3d";
        itemSize[]={3,2};
        weight=3200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device_ce7e7e7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\MysteriousDevice\data\ift_item_quest_mysterious_device.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_StreletsAmulet: Inventory_Base
    {
        scope=2;
        displayName="Strelets' amulet";
        descriptionShort="An amulet that belonged to Strelets.";
        model="ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\IFT_StreletsAmulet.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\StreletsAmulet\data\ift_item_quest_strelets_amulet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_TaranPostcard: Inventory_Base
    {
        scope=2;
        displayName="Taran's postcard";
        descriptionShort="A postcard addressed to Taran.";
        model="ImportsFromTarkov\IFT_Items\Info\TaranPostcard\IFT_TaranPostcard.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard_cd8d8d8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\TaranPostcard\data\ift_item_quest_taran_postcard.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Gear_VoevodaAudioRecorder: Inventory_Base
    {
        scope=2;
        displayName="Voevoda's audio recorder";
        descriptionShort="An old voice recorder that, apparently, was used by Voevoda himself.";
        model="ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\IFT_VoevodaRecorder.p3d";
        itemSize[]={2,1};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\VoevodaRecorder\data\ift_item_quest_voevoda_recorder.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Gear_AudioRecorder: Inventory_Base
    {
        scope=2;
        displayName="Audio recorder";
        descriptionShort="A regular audio recorder. In Tarkov, they became widely used right after the city was cut off from the outside world.";
        model="ImportsFromTarkov\IFT_Items\Info\Recorder\IFT_Recorder.p3d";
        itemSize[]={2,1};
        weight=600;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0_ca.paa","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0.rvmat","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0.rvmat","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0.rvmat","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0.rvmat","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0.rvmat","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_glass_lod0.rvmat","ImportsFromTarkov\IFT_Items\Info\Recorder\data\ift_item_recorder_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_AudioTape: Inventory_Base
    {
        scope=2;
        displayName="Audio tape";
        descriptionShort="A blank microcassette for a voice recorder.";
        model="ImportsFromTarkov\IFT_Items\Info\RecorderTape\IFT_RecorderTape.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\RecorderTape\data\ift_item_recorder_tape_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
