class CfgPatches
{
	class IFT_Items_Keys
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
    class IFT_Key_FactoryEmergencyExitKey: Inventory_Base
    {
        scope=2;
        displayName="Factory emergency exit key";
        descriptionShort="A somewhat fragile factory emergency exit door key.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key1\IFT_Key1.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_DormRoom118Key: Inventory_Base
    {
        scope=2;
        displayName="Dorm room 118 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""118"" on it.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key4\IFT_Key4.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_Key3: Inventory_Base
    {
        scope=2;
        displayName="Key 3";
        descriptionShort="Key 3";
        model="ImportsFromTarkov\IFT_Items\Keys\Key3\IFT_Key3.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_Key2: Inventory_Base
    {
        scope=2;
        displayName="Key 2";
        descriptionShort="Key 2";
        model="ImportsFromTarkov\IFT_Items\Keys\Key2\IFT_Key2.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_OffBlackKeycard: Inventory_Base
    {
        scope=2;
        displayName="(off)Black Keycard";
        descriptionShort="Black Keycard";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\IFT_KeyCardBlack.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_DormRoom314MarkedKey: Inventory_Base
    {
        scope=2;
        displayName="Dorm room 314 marked key";
        descriptionShort="A dormitory room 314 key with strange symbols scratched onto it where the room label would normally be. The key has completely rusted through, making it very fragile.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key14\IFT_Key14.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_FoldingCarKey: Inventory_Base
    {
        scope=2;
        displayName="Folding car key";
        descriptionShort="A folding car key with locking buttons.";
        model="ImportsFromTarkov\IFT_Items\Keys\AutoKey\IFT_AutoKey.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_MachineryKey: Inventory_Base
    {
        scope=2;
        displayName="Machinery key";
        descriptionShort="A key to special machinery such as tanker trucks, tractors, and road-building machinery.";
        model="ImportsFromTarkov\IFT_Items\Keys\TechKey\IFT_TechKey.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_ZB014Key: Inventory_Base
    {
        scope=2;
        displayName="ZB-014 key";
        descriptionShort="A rather unusual door key with some engravings reading ""ZB-014"".";
        model="ImportsFromTarkov\IFT_Items\Keys\Key5\IFT_Key5.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_HealthResortWestWingRoom205Key: Inventory_Base
    {
        scope=2;
        displayName="Health Resort west wing room 205 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 205.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key3Red\IFT_Key3Red.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_OLIAdministrationOfficeKey: Inventory_Base
    {
        scope=2;
        displayName="OLI administration office key";
        descriptionShort="A key to the OLI administration office at the ULTRA shopping mall.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key8\IFT_Key8.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_KibaArmsOuterDoorKey: Inventory_Base
    {
        scope=2;
        displayName="Kiba Arms outer door key";
        descriptionShort="A key to the outer door of the KIBA Arms International outlet at the ULTRA shopping mall.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key7\IFT_Key7.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_EMERCOMMedicalUnitKey: Inventory_Base
    {
        scope=2;
        displayName="EMERCOM medical unit key";
        descriptionShort="A key to the EMERCOM medical care unit at the ULTRA shopping mall.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key10\IFT_Key10.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardBlue: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Blue)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for service personnel in the Blue sector.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\IFT_KeycardLabBlue.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardYellow: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Yellow)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for technicians in the Yellow sector.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\IFT_KeycardLabYellow.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardGreen: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Green)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for administration staff in the Green sector.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\IFT_KeycardLabGreen.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardRed: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Red)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for support staff.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\IFT_KeycardLabRed.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardBlack: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Black)";
        descriptionShort="A United Security-issued TerraGroup Labs top-level administration keycard.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\IFT_KeycardLabBlack.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsManagerSOfficeRoomKey: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs manager's office room key";
        descriptionShort="A key to the TerraGroup Labs manager office.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key9\IFT_Key9.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardViolet: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Violet)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for laboratory staff.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\IFT_KeycardLabViolet.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsAccessKeycard: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs access keycard";
        descriptionShort="A single-use United Security-issued TerraGroup Labs access keycard.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\IFT_KeycardLabWhite.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBBKMarkedKey: Inventory_Base
    {
        scope=2;
        displayName="RB-BK marked key";
        descriptionShort="A Federal State Reserve Agency base eastern barracks metalsmiths' room key with multiple strange symbols scratched onto it where the room label would usually be. The key is stained by blood and appears to have been misused a lot, making it fragile.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key12\IFT_Key12.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBVOMarkedKey: Inventory_Base
    {
        scope=2;
        displayName="RB-VO marked key";
        descriptionShort="A Federal State Reserve Agency base guard barracks key with multiple strange symbols scratched onto it where the room label would usually be. The key is stained by blood and appears to have been misused a lot, making it fragile.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key13\IFT_Key13.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBPSP1Key: Inventory_Base
    {
        scope=2;
        displayName="RB-PSP1 key";
        descriptionShort="A key to one of the iron mesh doors in the Federal State Reserve Agency base underground supply warehouse.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key6\IFT_Key6.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_Object11SRKeycard: Inventory_Base
    {
        scope=2;
        displayName="Object #11SR keycard";
        descriptionShort="An electronic limited-use access keycard that, according to the logo on the front, belongs to TerraGroup.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\IFT_KeycardInterchangeStore1.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_Object21WSKeycard: Inventory_Base
    {
        scope=2;
        displayName="Object #21WS keycard";
        descriptionShort="An electronic limited-use access keycard that, according to the logo on the front, belongs to TerraGroup.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\IFT_KeycardInterchangeStore2.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_KeycardWithABlueMarking: Inventory_Base
    {
        scope=2;
        displayName="Keycard with a blue marking";
        descriptionShort="A single-use plastic keycard with a blue color marking, probably for identification. The logo covered by the marking resembles the TerraGroup Labs logo.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\IFT_KeycardLabWhiteSanitar.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_HealthResortOfficeKeyWithABlueTape: Inventory_Base
    {
        scope=2;
        displayName="Health Resort office key with a blue tape";
        descriptionShort="A key to one of the Azure Coast sanatorium office rooms, marked with blue duct tape.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\IFT_Key7Sanitar.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_MissamForkliftKey: Inventory_Base
    {
        scope=2;
        displayName="Missam forklift key";
        descriptionShort="A Missam forklift key. The name of the former owner is written on the ribbon.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\IFT_KeyDanexert.p3d";
        itemSize[]={1,1};
        weight=120;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TarkovCitySouvenirKey: Inventory_Base
    {
        scope=2;
        displayName="Tarkov City souvenir key";
        descriptionShort="In the old days, the symbol of power in large cities was a luxurious key the size of a hand. In Tarkov, this tradition was revived, but the key itself was made smaller. Some say that this is the reason why it was lost: someone attached the souvenir to a bunch of keys by mistake and took it away from the town day celebration.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\IFT_KeyfromcityQuest.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupStorageRoomKeycard: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup storage room keycard";
        descriptionShort="An access keycard for the TerraGroup storage room, located inside Chemical Plant No. 16.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\IFT_KeycardFactoryStock.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsResidentialUnitKeycard: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs residential unit keycard";
        descriptionShort="A keycard to the residential unit in the containment block of TerraGroup Labs.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\IFT_KeycardLabOrange.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_ValveHandwheel: Inventory_Base
    {
        scope=2;
        displayName="Valve handwheel";
        descriptionShort="A massive handwheel removed from some kind of valve. It must have been used to regulate the water or gas supply in the Knossos underground facilities.";
        model="ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\IFT_SpecLabyrinthValveRed.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_LabrysAccessKeycard: Inventory_Base
    {
        scope=2;
        displayName="Labrys access keycard";
        descriptionShort="A keycard to one of Knossos facilities. The design references the Minotaur mythos, but it's somewhat strange there are no Minotaur theme parks in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\IFT_KeycardEventLabyrinthAccess.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_BBQS43GasTorch: Inventory_Base
    {
        scope=2;
        displayName="BBQ-S43 gas torch";
        descriptionShort="A portable torch with a limited gas supply. This bad boy is unlikely to burn a hole in the wall, but will do the job on a small metal target.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\IFT_KeyLabyrinthTorch.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_AriadneSymbolKey: Inventory_Base
    {
        scope=2;
        displayName="Ariadne symbol key";
        descriptionShort="Someone had made a barely visible mark on this key, resembling a ball of thread. Although, it could have simply been left by careless storage.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key11\IFT_Key11.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
