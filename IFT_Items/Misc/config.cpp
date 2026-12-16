class CfgPatches
{
	class IFT_Items_Misc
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
    class Pliers;
    class Compass;
    // ---- IFT loot port (generated) ----
    class IFT_Misc_LeathermanMultitool: Pliers
    {
        scope=2;
        displayName="Leatherman Multitool";
        descriptionShort="With this compact and versatile multitool there is no need to be worried about having no tools on you at the right time.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\IFT_SpecMultitul.p3d";
        itemSize[]={1,1};
        weight=142;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecMultitul\data\ift_multitul.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_FactoryPlanMap: Inventory_Base
    {
        scope=2;
        displayName="Factory plan map";
        descriptionShort="A simplified and updated copy of the Chemical Plant No. 16 facility blueprint.";
        model="ImportsFromTarkov\IFT_Items\Misc\Map\IFT_Map.p3d";
        itemSize[]={1,1};
        weight=45;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory_co.paa","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory.rvmat","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory.rvmat","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory.rvmat","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory.rvmat","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory.rvmat","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map_factory.rvmat","ImportsFromTarkov\IFT_Items\Misc\Map\data\ift_map.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_BodyArmorRepairKit: Inventory_Base
    {
        scope=2;
        displayName="Body armor repair kit";
        descriptionShort="A bag with everything you need to repair body armor - from the lightest to the heaviest.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\IFT_SpecArmorrepair.p3d";
        itemSize[]={3,2};
        weight=20000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair_caeaeae_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecArmorrepair\data\ift_item_spec_armorrepair.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_WeaponRepairKit: Inventory_Base
    {
        scope=2;
        displayName="Weapon repair kit";
        descriptionShort="A set of tools and devices necessary to maintain firearms in operational condition.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\IFT_SpecWeaprepair.p3d";
        itemSize[]={3,2};
        weight=7000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecWeaprepair\data\ift_rem.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_MS2000Marker: Inventory_Base
    {
        scope=2;
        displayName="MS2000 Marker";
        descriptionShort="A strobe marker light that is used during nighttime operations. It emits signals in the IR region which are visible through NVGs. Uses a special filter when operating in the IR mode. If the filter is removed, it appears as a bright flash in the visible spectrum. In the extended mode operates with a blue flash.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\IFT_SpecIrbeacon.p3d";
        itemSize[]={1,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecIrbeacon\data\ift_item_spec_irbeacon.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SignalJammer: Inventory_Base
    {
        scope=2;
        displayName="Signal Jammer";
        descriptionShort="An assembled signal jamming device. It emits waves of specific frequency to distort the signal and perevent the data exchange.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecJammer\IFT_SpecJammer.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecJammer\data\ift_item_spec_jammer_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_IMPMineDetector: Inventory_Base
    {
        scope=2;
        displayName="IMP mine detector";
        descriptionShort="A military mine detector. Can be useful when passing through a heavy mined space.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\IFT_SpecMinedetector.p3d";
        itemSize[]={3,2};
        weight=12000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecMinedetector\data\ift_item_spec_minedetector.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_WIFICamera: Inventory_Base
    {
        scope=2;
        displayName="WI-FI Camera";
        descriptionShort="A remote-controlled WI-FI camera.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\IFT_SpecIpcamera.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecIpcamera\data\ift_item_spec_ipcamera_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_EYEMK2ProfessionalHandHeldCompass: Compass
    {
        scope=2;
        displayName="EYE MK.2 professional hand-held compass";
        descriptionShort="A hand-held compass. Allows you to quickly navigate, indicating the direction of the magnetic poles of the Earth. With it, you can easily determine the azimuth.";
        model="ImportsFromTarkov\IFT_Items\Misc\Compass\IFT_Compass.p3d";
        itemSize[]={1,1};
        weight=106;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_co.paa","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass_ca.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey.rvmat","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey.rvmat","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey.rvmat","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey.rvmat","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey.rvmat","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey.rvmat","ImportsFromTarkov\IFT_Items\Misc\Compass\data\ift_1p_compaseyeskey_glass.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RadioRepeater: Inventory_Base
    {
        scope=2;
        displayName="Radio repeater";
        descriptionShort="A home-made repeater, used to increase the coverage area of the radio.";
        model="ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\IFT_RadioRepeater.p3d";
        itemSize[]={2,2};
        weight=500;
        hiddenSelections[]={"camo","camo2","camo3"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio_cd8d8d8_co.paa","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_plate.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_radio.rvmat","ImportsFromTarkov\IFT_Items\Misc\RadioRepeater\data\ift_item_quest_radio_repeater_display.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SacredAmulet: Inventory_Base
    {
        scope=2;
        displayName="Sacred Amulet";
        descriptionShort="A mysterious amulet given to you by Lightkeeper. Serves as a reminder of the wearer's important role in Tarkov's history. Very fragile.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\IFT_SpecLightkeeperAmulet.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecLightkeeperAmulet\data\ift_item_spec_lightkeeper_amulet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_MarkOfTheUnheard: Inventory_Base
    {
        scope=2;
        displayName="Mark of The Unheard";
        descriptionShort="A radio transmitter reconfigured by unknown assailants. It's impossible to determine the modification technology, nor is it likely to figure out what kind of signal it's transmitting. When in the area of low intensity combat zone (PvE), the user of the device becomes visible in Fence's agent network. However, using this device, you have to follow his rules. Fence pays half of the money spent in the raid and coordinates the Scavs when searching for the user's lost equipment. If trusted enough by Fence, the user will not be attacked by Scavs as long as they keep their distance and show no aggression. In return, Fence requires to minimize damage to Scavs, and if the death of a Scav could not be avoided - to reduce the number of interference with his activities in the face of other PMCs in the area of the incident.";
        model="ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\IFT_EquipmentRadioH4855.p3d";
        itemSize[]={1,1};
        weight=350;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\EquipmentRadioH4855\data\ift_item_equipment_radio_h4855.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TheEyeMortarStrikeSignalingDevice: Inventory_Base
    {
        scope=2;
        displayName="""The Eye"" mortar strike signaling device";
        descriptionShort="A special device that utilizes a whole network of detectors, communication systems and satellites. Mechanic built it from the blueprints of a certain someone named Mr. Kerman. Although the device doesn't allow you to connect to digital maps of the area, it can warn you of an impending mortar attack.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecDetector\IFT_SpecDetector.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecDetector\data\ift_item_spec_detector.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TripwireInstallationKit: Inventory_Base
    {
        scope=2;
        displayName="Tripwire installation kit";
        descriptionShort="An improvised booby trap kit made of tent pegs and wire with a carabiner. Allows the user to install tripwires on flat surfaces or to conceal explosives on an object.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\IFT_SpecMiningKit.p3d";
        itemSize[]={1,1};
        weight=350;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecMiningKit\data\ift_item_spec_mining_kit.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_WhatYouSeekPoster: Inventory_Base
    {
        scope=2;
        displayName="What You Seek poster";
        descriptionShort="A rare What You Seek poster. Only the most hardcore USEC operators can get it.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\IFT_FlyersPrestige01.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_poster_eft_poster_seek.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_IBearLootPoster: Inventory_Base
    {
        scope=2;
        displayName="I Bear Loot poster";
        descriptionShort="A rare I Bear Loot poster. Very few BEAR operators can get one of these.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\IFT_FlyersPrestige02.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige02\data\ift_poster_eft_poster_bear.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GirlPoster: Inventory_Base
    {
        scope=2;
        displayName="Girl poster";
        descriptionShort="A simple poster of a girl. Perfect for a rest area.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\IFT_FlyersGirl1.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl1\data\ift_paper_girl1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GirlPoster_FlyersGirl2: Inventory_Base
    {
        scope=2;
        displayName="Girl poster";
        descriptionShort="A simple poster of a girl. A little weathered in some spots, but still pleasing to the eye.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\IFT_FlyersGirl2.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl2\data\ift_poster_girl2.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GirlPoster_FlyersGirl3: Inventory_Base
    {
        scope=2;
        displayName="Girl poster";
        descriptionShort="A simple poster of a girl. So simple that every man in Tarkov had probably seen it at least once.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\IFT_FlyersGirl3.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl3\data\ift_poster_girl3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GirlPoster_FlyersGirl4: Inventory_Base
    {
        scope=2;
        displayName="Girl poster";
        descriptionShort="A simple poster of a girl. Not perfect condition, but it's doubtful you could find a better one.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\IFT_FlyersGirl4.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl4\data\ift_paper_girl4.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GirlPoster_FlyersGirl5: Inventory_Base
    {
        scope=2;
        displayName="Girl poster";
        descriptionShort="A rare poster of a girl. It is said that someone pawned five gold teeth for one of these. Who they used to belong to is not stated.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\IFT_FlyersGirl5.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl5\data\ift_poster_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SpecialGirlPoster: Inventory_Base
    {
        scope=2;
        displayName="Special girl poster";
        descriptionShort="A poster that has truly become legendary. Only a few people have one of these.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\IFT_FlyersGirl6.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl6\data\ift_paper_girl5.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ArenaPoster: Inventory_Base
    {
        scope=2;
        displayName="Arena poster";
        descriptionShort="A blatant advertisement for making money in the Arena. Many Tarkov citizens were tempted by the quick money, despite risking death.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArena1\IFT_FlyersArena1.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_BisonVsUndertakerPoster: Inventory_Base
    {
        scope=2;
        displayName="Bison vs Undertaker poster";
        descriptionShort="A poster from the Arena. It depicts the at the time legendary gladiators. So many Scavs came to see them fight that there weren't enough seats in the stands. Nowadays, nobody even remembers who won.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArena2\IFT_FlyersArena2.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ArenaPoster_FlyersArena3: Inventory_Base
    {
        scope=2;
        displayName="Arena poster";
        descriptionShort="A poster advertising making money in the Arena. Sure, you can make money, but you can also die.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArena3\IFT_FlyersArena3.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Info\Flyer01\data\ift_arena_posters_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_KillaAndTagillaPoster: Inventory_Base
    {
        scope=2;
        displayName="Killa and Tagilla poster";
        descriptionShort="A poster with Killa and Tagila as anime girls. If only they were real.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\IFT_FlyersKillaTagillaAnimr.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersKillaTagillaAnimr\data\ift_poster_13_killa_tagilla.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_AlexGreenPoster: Inventory_Base
    {
        scope=2;
        displayName="Alex Green poster";
        descriptionShort="A poster of the avant-garde composer Alex Green. His music is multifaceted and unique, so much so that the world's leading media wrote about him. People used to pay huge sums of money to visit his concerts.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\IFT_FlyersAlexGreen.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersAlexGreen\data\ift_poster_eft_poster_alexgreen.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ThingsSureAreStrangePoster: Inventory_Base
    {
        scope=2;
        displayName="Things Sure Are Strange poster";
        descriptionShort="A rare poster of the movie which was never released. Director N. Tankovsky said in an interview that the story would be about a young security guard who began to notice mystical strange things going on in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\IFT_FlyersStrangeCase.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStrangeCase\data\ift_poster_strange_case.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TerraGroupLabsAdvertisement: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs advertisement";
        descriptionShort="At one point, the whole Tarkov was flooded with advertisements like this. But for some reason this particular poster is subtly different.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\IFT_FlyersArrs1.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs1\data\ift_poster_required_specialists.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GeneburnConcertAdvertisement: Inventory_Base
    {
        scope=2;
        displayName="Geneburn concert advertisement";
        descriptionShort="A rare poster. The concert was held overseas. Why were these posters put up all over Tarkov? No one knows to this day, but conspiracy theories are rampant.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\IFT_FlyersArrs2.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArrs2\data\ift_poster_eine_welttournee.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ExodusPoster: Inventory_Base
    {
        scope=2;
        displayName="Exodus poster";
        descriptionShort="A regular poster of yet another movie from the director A. Bambetov.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\IFT_FlyersBambetov.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersBambetov\data\ift_poster_01_bambetov.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_DenOfWolvesPoster: Inventory_Base
    {
        scope=2;
        displayName="Den of Wolves poster";
        descriptionShort="A regular poster for the unreleased movie Den of Wolves. Nothing special, just a wolf.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\IFT_FlyersDenOfWolves.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_HighwayPoster: Inventory_Base
    {
        scope=2;
        displayName="Highway poster";
        descriptionShort="An unknown artist tried to envision what a highway will look like in 2028. What is it: a flight of fancy or a subtle warning?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\IFT_FlyersForest1.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersForest1\data\ift_poster_art3.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_HellOrHighwaterPoster: Inventory_Base
    {
        scope=2;
        displayName="Hell or Highwater poster";
        descriptionShort="A poster for the movie Hell or Highwater. The big screens never ran it, but Tarkov still has enough of these posters left to use as decoration.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersHellOfHighwater\IFT_FlyersHellOfHighwater.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GunfightPoster: Inventory_Base
    {
        scope=2;
        displayName="Gunfight poster";
        descriptionShort="A poster for the action thriller Gunfight from the studio Battle Star. Years ago, cinemas used to have massive waiting lines for movie. Now all that's left are the posters. It's a nice reminder of the old days.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\IFT_FlyersMovieFight.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi_ccccccc_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieFight\data\ift_poster_02_movie_boi.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_LastFlightPoster: Inventory_Base
    {
        scope=2;
        displayName="Last Flight poster";
        descriptionShort="The thriller Last Flight did not win any awards, but the box office collected a decent amount of cash. The director of the movie, Yulin Kontorsky, must have been overjoyed.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\IFT_FlyersMovieReis.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis_ccccccc_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieReis\data\ift_poster_03_movie_reis.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SpookyMoviePoster: Inventory_Base
    {
        scope=2;
        displayName="Spooky Movie poster";
        descriptionShort="The studio Bubble Step did a pretty good job on their debut horror film Spooky Movie. Too bad they didn't have enough imagination for the title.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\IFT_FlyersMovieScary.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary_ceeeeee_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieScary\data\ift_poster_04_movie_scary.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_VasilyPoster: Inventory_Base
    {
        scope=2;
        displayName="Vasily poster";
        descriptionShort="The movie Vasily from the legendary director Nikita Bayanov. It held the box office lead for 28 weeks, owing in no small part to its deep and unusual plot.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\IFT_FlyersMovieVasiliy.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy_ccccccc_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersMovieVasiliy\data\ift_poster_05_movie_vasiliy.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RUNPoster: Inventory_Base
    {
        scope=2;
        displayName="RUN poster";
        descriptionShort="The poster is not wordy, but straightforward. It'll look great at the front door. Or the exit door?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersRun\IFT_FlyersRun.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersRun\data\ift_paper_poster_run.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SharpshooterPoster: Inventory_Base
    {
        scope=2;
        displayName="Sharpshooter poster";
        descriptionShort="The movie Sharpshooter never came out. A real shame. The poster's kinda stylish.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersSharpshooter\IFT_FlyersSharpshooter.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TheAmbushPoster: Inventory_Base
    {
        scope=2;
        displayName="The Ambush poster";
        descriptionShort="A poster of the movie The Ambush. Although, in the end, the audience didn't see anything other than posters.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersTheAmbush\IFT_FlyersTheAmbush.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TheHuntedPoster: Inventory_Base
    {
        scope=2;
        displayName="The Hunted poster";
        descriptionShort="A poster for the unreleased movie The Hunted. Something about this style reminds of... A sequel to another unreleased project?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersTheHunted\IFT_FlyersTheHunted.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_USECPoster: Inventory_Base
    {
        scope=2;
        displayName="USEC poster";
        descriptionShort="A poster of the unreleased movie USEC. It seems that this is how they wanted to fill the ranks of PMC operatives.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersUsec1\IFT_FlyersUsec1.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersDenOfWolves\data\ift_airpit_damned_devils_posters.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_LastBreathPoster: Inventory_Base
    {
        scope=2;
        displayName="Last Breath poster";
        descriptionShort="There's no escape from the Minotaur's grasp. The only thing left to do is to take the last deep breath and hold on as long as possible.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\IFT_FlyersEventLabyrinth01.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_FinalMomentPoster: Inventory_Base
    {
        scope=2;
        displayName="Final Moment poster";
        descriptionShort="Looking at this poster, you realize the sheer terror that the Minotaur's victims felt before they died.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth02\IFT_FlyersEventLabyrinth02.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TaurusPoster: Inventory_Base
    {
        scope=2;
        displayName="Taurus poster";
        descriptionShort="This poster embodies the nature of the Minotaur. Brutality, thirst for murder, and blood. Rivers of blood.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth03\IFT_FlyersEventLabyrinth03.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TarkSoulsPoster: Inventory_Base
    {
        scope=2;
        displayName="Tark Souls poster";
        descriptionShort="This poster shows the Minotaur being slain by a warrior from the Labyrinth. Very few people have witnessed such a scene with their own eyes.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth04\IFT_FlyersEventLabyrinth04.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventLabyrinth01\data\ift_item_barter_flyers_event_labyrinth_d_s.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_KillaFangirlPoster: Inventory_Base
    {
        scope=2;
        displayName="Killa fangirl poster";
        descriptionShort="This poster shows a Killa fangirl. Despite the scratches on the paper and folding marks, you can tell that the previous owner treasured this poster very much.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\IFT_FlyersGirl07.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GrenadeGirlPoster: Inventory_Base
    {
        scope=2;
        displayName="Grenade girl poster";
        descriptionShort="Women are not usually allowed to join BEAR or USEC. But even though the poster is damaged and the paper is sticky in places, it is obvious that this photo is authentic.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl08\IFT_FlyersGirl08.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_UnusualLeatherRigPoster: Inventory_Base
    {
        scope=2;
        displayName="Unusual leather rig poster";
        descriptionShort="It seems unlikely that similar pieces of equipment are available in present-day Tarkov. Judging by the condition of the poster, it was obviously made during peacetime.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersGirl09\IFT_FlyersGirl09.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersGirl07\data\ift_item_barter_flyers_girl_07_09_d_g.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_DiskDrive1: Inventory_Base
    {
        scope=2;
        displayName="Disk drive 1";
        descriptionShort="A solid state drive. Used to store data with enhanced read and write performance.";
        model="ImportsFromTarkov\IFT_Items\Misc\CdDiskI\IFT_CdDiskI.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GetALifePoster: Inventory_Base
    {
        scope=2;
        displayName="Get a Life poster";
        descriptionShort="The girl on the poster is definitely hinting at something. But you're stronger than her urging.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\IFT_FlyersPrestige04.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GetAPawPoster: Inventory_Base
    {
        scope=2;
        displayName="Get a Paw poster";
        descriptionShort="We all need a loyal friend. Even if just in the arms of a 2d girl.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige05\IFT_FlyersPrestige05.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_DiskWithReleaseVersion: Inventory_Base
    {
        scope=2;
        displayName="Disk with release version";
        descriptionShort="A simple disk with a handwritten note that this is the second version, the final one. Finally you can go through the whole game all the way to the end. Gotta write a review later!";
        model="ImportsFromTarkov\IFT_Items\Misc\CdDiskIi\IFT_CdDiskIi.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\CdDiskI\data\ift_item_barter_info_cd_disk_i_ii.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TargradPoster: Inventory_Base
    {
        scope=2;
        displayName="Targrad poster";
        descriptionShort="A poster that someone left right outside the door of your hideout. A limited edition item. It'll remind you of all the time you spent in front of your monitor.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\IFT_FlyersTargrad.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersTargrad\data\ift_item_barter_flyers_targrad.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TrioPoster: Inventory_Base
    {
        scope=2;
        displayName="Trio poster";
        descriptionShort="A poster depicting the trio who hold Tarkov in a grip of fear.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\IFT_FlyersArt01.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RitualPoster: Inventory_Base
    {
        scope=2;
        displayName="Ritual poster";
        descriptionShort="A poster depicting a strange ritual. Its creator seems to know the subject from personal experience.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArt02\IFT_FlyersArt02.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_CultPoster: Inventory_Base
    {
        scope=2;
        displayName="Cult poster";
        descriptionShort="Rumor has it this is what the three most powerful cultists look like.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArt03\IFT_FlyersArt03.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ControlPoster: Inventory_Base
    {
        scope=2;
        displayName="Control poster";
        descriptionShort="A poster emphasizing the importance of staying in control. Especially when you’re in Tarkov, fighting to survive.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArt04\IFT_FlyersArt04.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RaidPoster: Inventory_Base
    {
        scope=2;
        displayName="Raid poster";
        descriptionShort="This poster was clearly created under the impression of a truly difficult raid in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArt05\IFT_FlyersArt05.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TarkovTrainStationPoster: Inventory_Base
    {
        scope=2;
        displayName="Tarkov train station poster";
        descriptionShort="A poster depicting the Tarkov train station as it looks in the current days.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersArt06\IFT_FlyersArt06.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersArt01\data\ift_item_barter_flyers_art.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_MeiMeiPoster: Inventory_Base
    {
        scope=2;
        displayName="Mei Mei poster";
        descriptionShort="A poster featuring a cat. Just look at how cute she is! Wait, someone gave her a gun... Or did she loot it herself?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\IFT_FlyersCat01.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersCat01\data\ift_item_barter_flyers_cat_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_EscapeFromDuckovPoster: Inventory_Base
    {
        scope=2;
        displayName="Escape from Duckov poster";
        descriptionShort="Not everyone can escape Tarkov. But what about Duckov?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\IFT_FlyersDucks.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersDucks\data\ift_item_barter_flyers_ducks.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TarkovOfTheDeadPoster: Inventory_Base
    {
        scope=2;
        displayName="Tarkov of the Dead poster";
        descriptionShort="A poster showing that even after an infection, you can still find friends.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\IFT_FlyersEventHalloween26.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa","",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersEventHalloween26\data\ift_item_barter_flyers_event_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ValkyriePoster: Inventory_Base
    {
        scope=2;
        displayName="Valkyrie poster";
        descriptionShort="A true valkyrie in Tarkov, dangerous and deadly. The dream of any BEAR PMC operative.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\IFT_FlyersHoneyxxo.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersHoneyxxo\data\ift_item_barter_flyers_honeyxxo.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ParadigmShippingPoster: Inventory_Base
    {
        scope=2;
        displayName="Paradigm Shipping poster";
        descriptionShort="A poster seemingly related to either a merger or acquisition involving TerraGroup. The acquired company, Paradigm, appears to be connected to maritime transport.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\IFT_FlyersIcebreakerParadigm.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_item_barter_flyers_icebreaker_paradigm.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersIcebreakerParadigm\data\ift_white_paper_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RecruitBasRelief: Inventory_Base
    {
        scope=2;
        displayName="Recruit Bas-Relief";
        descriptionShort="A bas-relief for those just starting to find their way around Tarkov. The real trials are still ahead.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\IFT_FlyersLeaguesRank01.p3d";
        itemSize[]={2,2};
        weight=1000;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank01\data\ift_item_barter_flyers_leagues_rank_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SurvivorBasRelief: Inventory_Base
    {
        scope=2;
        displayName="Survivor Bas-Relief";
        descriptionShort="Mistakes cost money, gear, and time. You've already learned to make them less often.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\IFT_FlyersLeaguesRank02.p3d";
        itemSize[]={2,2};
        weight=1230;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank02\data\ift_item_barter_flyers_leagues_rank_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_VeteranBasRelief: Inventory_Base
    {
        scope=2;
        displayName="Veteran Bas-Relief";
        descriptionShort="One successful raid isn't enough. This bas-relief is awarded to those who know how to consistently make it out alive.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\IFT_FlyersLeaguesRank03.p3d";
        itemSize[]={2,2};
        weight=1340;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank03\data\ift_item_barter_flyers_leagues_rank_03.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RuthlessBasRelief: Inventory_Base
    {
        scope=2;
        displayName="Ruthless Bas-Relief";
        descriptionShort="Sometimes there's another person standing between you and the exfil. You already know what to do about that.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\IFT_FlyersLeaguesRank04.p3d";
        itemSize[]={2,2};
        weight=1410;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank04\data\ift_item_barter_flyers_leagues_rank_04.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_RebornBasRelief: Inventory_Base
    {
        scope=2;
        displayName="Reborn Bas-Relief";
        descriptionShort="After hundreds of raids, old habits disappear. Otherwise, you won't last long in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\IFT_FlyersLeaguesRank05.p3d";
        itemSize[]={2,2};
        weight=2440;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank05\data\ift_item_barter_flyers_leagues_rank_05.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_AscendedBasRelief: Inventory_Base
    {
        scope=2;
        displayName="Ascended Bas-Relief";
        descriptionShort="You've climbed high enough to earn this bas-relief. But there's still plenty about Tarkov you don't know.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\IFT_FlyersLeaguesRank06.p3d";
        itemSize[]={2,2};
        weight=1660;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank06\data\ift_item_barter_flyers_leagues_rank_06.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_AscendedBasRelief2: Inventory_Base
    {
        scope=2;
        displayName="Ascended Bas-Relief";
        descriptionShort="You've climbed high enough to earn this bas-relief. But there's still plenty about Tarkov you don't know.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\IFT_FlyersLeaguesRank07.p3d";
        itemSize[]={2,2};
        weight=1800;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersLeaguesRank07\data\ift_item_barter_flyers_leagues_rank_07.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_HalloweenInNorvinskPoster: Inventory_Base
    {
        scope=2;
        displayName="Halloween in Norvinsk poster";
        descriptionShort="A poster for a new horror movie by a famous director. Wonder who helped the new release make its way into the restricted zone?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\IFT_FlyersLocationsHalloween26.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersLocationsHalloween26\data\ift_item_barter_flyers_locations_halloween26.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_KillagirlPoster: Inventory_Base
    {
        scope=2;
        displayName="Killagirl poster";
        descriptionShort="A poster depicting Killa from a different universe.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige03\IFT_FlyersPrestige03.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige04\data\ift_item_barter_flyers_prestige.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ChroniclesOfRyzhyPoster: Inventory_Base
    {
        scope=2;
        displayName="Chronicles of Ryzhy poster";
        descriptionShort="A poster for the true fans of the regular Tarkov guy.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\IFT_FlyersPrestige06.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige06\data\ift_item_barter_flyers_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ThePathPoster: Inventory_Base
    {
        scope=2;
        displayName="The Path poster";
        descriptionShort="A wise man once said that a samurai has no goal, only a path. Does the same apply to a Tarkov dweller?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\IFT_FlyersPrestigepve01.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_TheAbyssPoster: Inventory_Base
    {
        scope=2;
        displayName="The Abyss poster";
        descriptionShort="Life is all about moving forward, but sometimes it can carry you into the abyss, far from solid ground.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve02\IFT_FlyersPrestigepve02.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve01\data\ift_item_barter_flyers_prestigepve_02.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GetLostPoster: Inventory_Base
    {
        scope=2;
        displayName="Get Lost poster";
        descriptionShort="She will stop a galloping BTR, and enter a burning hut.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\IFT_FlyersPrestigepve03.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa","",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GetWellPoster: Inventory_Base
    {
        scope=2;
        displayName="Get Well poster";
        descriptionShort="A doctor like that would never have trouble finding test subjects: there'd be a line of willing volunteers stretching for miles.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve04\IFT_FlyersPrestigepve04.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_DormSnakePoster: Inventory_Base
    {
        scope=2;
        displayName="Dorm Snake poster";
        descriptionShort="There's only one kind of venomous snake in Tarkov. And maybe this one.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve05\IFT_FlyersPrestigepve05.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_DYaLikeDagsPoster: Inventory_Base
    {
        scope=2;
        displayName="D'ya Like Dags poster";
        descriptionShort="A poster for those who have a special place in their hearts for dogs. And who understand that a good dog can be a pretty useful companion in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve06\IFT_FlyersPrestigepve06.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersPrestigepve03\data\ift_item_barter_flyers_prestigepve_01.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_EXFILBrothers: Inventory_Base
    {
        scope=2;
        displayName="EXFIL Brothers";
        descriptionShort="The poster features the most notorious duo in Tarkov in recent years. These brothers have stopped hundreds of PMC operators from reaching their extraction points.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\IFT_FlyersReferralKillaTagilla.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_MenInTarkov: Inventory_Base
    {
        scope=2;
        displayName="Men in Tarkov";
        descriptionShort="A poster for a popular movie in which two comrades cleansed the Earth of an alien infestation, relying solely on each other.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersReferralMenInTarkov\IFT_FlyersReferralMenInTarkov.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_PulpMission: Inventory_Base
    {
        scope=2;
        displayName="Pulp Mission";
        descriptionShort="A movie poster that shows how true professionals work as a team.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersReferralPulpMission\IFT_FlyersReferralPulpMission.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa","",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersReferralKillaTagilla\data\ift_item_barter_flyers_referral.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SurvivorPoster: Inventory_Base
    {
        scope=2;
        displayName="Survivor poster";
        descriptionShort="A poster showing a PMC who found his way out of Tarkov. He stayed clear of TerraGroup’s affairs and the roots of the conflict, yet still managed to survive and escape.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\IFT_FlyersStory01AndSurvived.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ToFallInTheDarknessPoster: Inventory_Base
    {
        scope=2;
        displayName="To Fall in the Darkness poster";
        descriptionShort="A poster proving that for those who gave in to temptation, there’s only one path left — into the abyss.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersStory02InTheDarkness\IFT_FlyersStory02InTheDarkness.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_LighthousePoster: Inventory_Base
    {
        scope=2;
        displayName="Lighthouse poster";
        descriptionShort="A poster with a lighthouse. Under different circumstances it could have been a symbol of light. Here, it only serves as a reminder of an unpaid debt to a man you can never hide from.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersStory03DidntEscapeFromYourself\IFT_FlyersStory03DidntEscapeFromYourself.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ForHumanityPoster: Inventory_Base
    {
        scope=2;
        displayName="For Humanity poster";
        descriptionShort="A poster showing that even the cruelest evil meets its end when it faces a worthy adversary. And on the ruins, humanity will build a new future.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersStory04ForHumanity\IFT_FlyersStory04ForHumanity.p3d";
        itemSize[]={2,2};
        weight=50;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStory01AndSurvived\data\ift_item_barter_flyers_story.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_StreetsOfTarkovPoster: Inventory_Base
    {
        scope=2;
        displayName="Streets of Tarkov poster";
        descriptionShort="The local street fighters are there to greet anyone who lays eyes on this poster.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\IFT_FlyersStreetsOfTarkov.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_BewareTheBearPoster: Inventory_Base
    {
        scope=2;
        displayName="Beware the Bear poster";
        descriptionShort="Who would you rather run into in the woods: a bear or a BEAR?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersTbattlepassS1Beware\IFT_FlyersTbattlepassS1Beware.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa","",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_BURNPoster: Inventory_Base
    {
        scope=2;
        displayName="BURN poster";
        descriptionShort="A poster for fatalists and pyromaniacs alike.";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersTbattlepassS1Burn\IFT_FlyersTbattlepassS1Burn.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_GoingDarkPoster: Inventory_Base
    {
        scope=2;
        displayName="Going Dark poster";
        descriptionShort="A poster featuring a Black Division operator. How did it even end up in Tarkov?";
        model="ImportsFromTarkov\IFT_Items\Misc\FlyersTbattlepassS1Dark\IFT_FlyersTbattlepassS1Dark.p3d";
        itemSize[]={2,2};
        weight=100;
        hiddenSelections[]={"camo","camo2","camo3","camo4"};
        hiddenSelectionsTextures[]={"","","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersStreetsOfTarkov\data\ift_item_barter_flyers_tbattlepass_s1.rvmat","ImportsFromTarkov\IFT_Items\Misc\FlyersPrestige01\data\ift_item_barter_flyers_white_paper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_KnifeRepairKit: Inventory_Base
    {
        scope=2;
        displayName="Knife repair kit";
        descriptionShort="Oil, stones and tools for keeping a blade in shape.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\IFT_SpecKniferepair.p3d";
        itemSize[]={2,1};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecKniferepair\data\ift_knife_box.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_ValveHandwheel: Inventory_Base
    {
        scope=2;
        displayName="Valve handwheel";
        descriptionShort="A handwheel taken off a valve in the Labyrinth.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\IFT_SpecLabyrinthValve.p3d";
        itemSize[]={2,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecLabyrinthValve\data\ift_item_spec_labyrinth_valve_blue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Misc_SZ1ExplosiveCharge: Inventory_Base
    {
        scope=2;
        displayName="SZ-1 explosive charge";
        descriptionShort="A demolition charge equipped with an improvised countdown timer, ready for use.";
        model="ImportsFromTarkov\IFT_Items\Misc\SpecSz1\IFT_SpecSz1.p3d";
        itemSize[]={2,2};
        weight=1400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Misc\SpecSz1\data\ift_item_spec_sz_1.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
