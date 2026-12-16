class CfgPatches
{
	class IFT_Items_Barter
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Consumables", "DZ_Vehicles_Parts", "DZ_Gear_Tools", "DZ_Gear_Medical", "DZ_Gear_Cooking", "DZ_Gear_Crafting", "DZ_Weapons_Melee", "DZ_Gear_Food", "DZ_Gear_Drinks", "DZ_Gear_Navigation", "DZ_Gear_Optics", "DZ_Gear_Containers"};
	};
};
class CfgVehicles
{
    class Inventory_Base;
    class Wrench;
    class VitaminBottle;
    class Syringe;
    class SledgeHammer;
    class SewingKit;
    class Screwdriver;
    class Rope;
    class PurificationTablets;
    class Pliers;
    class PipeWrench;
    class PetrolLighter;
    class NailBox;
    class Matchbox;
    class GasMask_Filter;
    class Defibrillator;
    class SparkPlug;
    class DuctTape;
    //General
    class IFT_Barter_LootLord: Inventory_Base
    {
        scope=2;
        displayName="Loot Lord plushie";
        descriptionShort="The ""Loot Lord"" plush toy from a famous Tarkov resident - AquaFPS. A very rare collectible!";
        model="ImportsFromTarkov\IFT_Items\Barter\AquaFPS\IFT_AquaFPS.p3d";
        itemSize[]={2,2};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\item_barter_aquafps_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\item_barter_aquafps.rvmat"}}
                    };
                };
            };
        };
        class MeleeModes
        {
            class Default
            {
                ammo="MeleeLightBlunt";
                range=1.4;
            };
            class Heavy
            {
                ammo="MeleeLightBlunt_Heavy";
                range=1.4;
            };
            class Sprint
            {
                ammo="MeleeLightBlunt_Heavy";
                range=3.3;
            };
        };
    };
    //Electric
    class IFT_Barter_GPU: Inventory_Base
    {
        scope=2;
        displayName="Graphics card";
        descriptionShort="A graphics card is just as good a source of electronic components as anything else - fans, CPUs, IC, etc.";
        model="ImportsFromTarkov\IFT_Items\Barter\GPU\IFT_GPU.p3d";
        itemSize[]={2,1};
        weight=600;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GPU\Data\video_card_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GPU\Data\video_card.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GPU\Data\video_card.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GPU\Data\video_card.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GPU\Data\video_card.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GPU\Data\video_card.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPhoneX: Inventory_Base
    {
        scope=2;
        displayName="Broken GPhone X smartphone";
        descriptionShort="The last thing that Wepple managed to release on the smartphone market. Broken and unusable, but contains a lot of useful components.";
        model="ImportsFromTarkov\IFT_Items\Barter\GPhoneX\IFT_GPhoneX.p3d";
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GPhoneX\Data\item_barter_electr_gphonex_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPhone: Inventory_Base
    {
        scope=2;
        displayName="Broken GPhone smartphone";
        descriptionShort="GPhone 9s - one of the previous generations of the famous smartphone model. Shattered beyond repair.";
        model="ImportsFromTarkov\IFT_Items\Barter\GPhone\IFT_GPhone.p3d";
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GPhone\Data\phone_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GPhone\Data\phone.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GPhone\Data\phone.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GPhone\Data\phone.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GPhone\Data\phone.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GPhone\Data\phone.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Tetriz: Inventory_Base
    {
        scope=2;
        displayName="Tetriz portable game console";
        descriptionShort="An ancient artifact of a lost past. May be of interest to Mechanic, an avid collector of electronics.";
        model="ImportsFromTarkov\IFT_Items\Barter\Tetriz\IFT_Tetriz.p3d";
        itemSize[]={1,2};
        weight=130;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Tetriz\Data\item_barter_electr_tetriz_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Tetriz\Data\item_barter_electr_tetriz.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_VPX: Inventory_Base
    {
        scope=2;
        displayName="VPX Flash Storage Module";
        descriptionShort="The VPX Flash Storage Module (FSM) provides high-performance, high-capacity, solid-state SATA storage with AES-256 bit encryption using an Application Specific Integrated Circuit (ASIC).";
        model="ImportsFromTarkov\IFT_Items\Barter\VPX\IFT_VPXFlashstorage.p3d";
        itemSize[]={1,1};
        weight=800;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\VPX\Data\item_barter_electr_flashstorage_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\VPX\Data\item_barter_electr_flashstorage.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPSAmplifier: Inventory_Base
    {
        scope=2;
        displayName="Far-forward GPS Signal Amplifier Unit";
        descriptionShort="A configurable low noise GPS amplifier module with pre-filtering and wide input voltage range.";
        model="ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\IFT_ADV_Amplifier.p3d";
        itemSize[]={1,1};
        weight=440;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\Data\Item_barter_electr_adv_amplifier_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\Data\Item_barter_electr_adv_amplifier.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\Data\Item_barter_electr_adv_amplifier.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\Data\Item_barter_electr_adv_amplifier.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\Data\Item_barter_electr_adv_amplifier.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_amplifier\Data\Item_barter_electr_adv_amplifier.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MBController: Inventory_Base
    {
        scope=2;
        displayName="Microcontroller board";
        descriptionShort="A printed circuit board from microcontrollers. A consumable in the production of various advanced far-forward electronics components.";
        model="ImportsFromTarkov\IFT_Items\Barter\adv_controller\IFT_ADV_Controller.p3d";
        itemSize[]={1,1};
        weight=25;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\adv_controller\Data\Item_barter_electr_adv_controller_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_controller\Data\Item_barter_electr_adv_controller.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\adv_controller\Data\Item_barter_electr_adv_controller.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\adv_controller\Data\Item_barter_electr_adv_controller.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\adv_controller\Data\Item_barter_electr_adv_controller.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_controller\Data\Item_barter_electr_adv_controller.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MCConverter: Inventory_Base
    {
        scope=2;
        displayName="Advanced current converter";
        descriptionShort="A DC/DC converter that provides a regulated DC voltage. Using voltage converters makes it possible to eliminate malfunctions in the system. This converter has increased physical security and quality of components, which allows it to be used in highly loaded systems with increased physical impact factors.";
        model="ImportsFromTarkov\IFT_Items\Barter\adv_converter\IFT_ADV_Converter.p3d";
        itemSize[]={2,2};
        itemBehaviour=2;
        weight=5000;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\adv_converter\Data\Item_barter_electr_adv_converter_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_converter\Data\Item_barter_electr_adv_converter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\adv_converter\Data\Item_barter_electr_adv_converter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\adv_converter\Data\Item_barter_electr_adv_converter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\adv_converter\Data\Item_barter_electr_adv_converter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_converter\Data\Item_barter_electr_adv_converter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Ultralink: Inventory_Base
    {
        scope=2;
        displayName="Ultralink Satellite Internet Station";
        descriptionShort="The Ultralink satellite communication system for military and civil purposes. Provides stable access to the Internet almost anywhere in the world. Hidden functions of the station allow you to connect to the secure control and access the system called ARRS.";
        model="ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\IFT_ADV_Ultralink.p3d";
        itemSize[]={3,2};
        itemBehaviour=2;
        weight=2000;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\Data\Item_barter_electr_adv_ultralink_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\Data\Item_barter_electr_adv_ultralink.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\Data\Item_barter_electr_adv_ultralink.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\Data\Item_barter_electr_adv_ultralink.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\Data\Item_barter_electr_adv_ultralink.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\adv_ultralink\Data\Item_barter_electr_adv_ultralink.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Capacitors: Inventory_Base
    {
        scope=2;
        displayName="Capacitors";
        descriptionShort="Various electrical capacitors. Useful in electrical engineering.";
        model="ImportsFromTarkov\IFT_Items\Barter\Capacitors\IFT_Capacitors.p3d";
        itemSize[]={1,1};
        weight=100;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Capacitors\data\item_barter_electr_capacitors_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Capacitors\data\item_barter_electr_capacitors.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Capacitors\data\item_barter_electr_capacitors.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Capacitors\data\item_barter_electr_capacitors.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Capacitors\data\item_barter_electr_capacitors.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Capacitors\data\item_barter_electr_capacitors.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MController1: Inventory_Base
    {
        scope=2;
        displayName="Motor Controller #1";
        descriptionShort="A configurable motor controller block used on main battle tanks and weapon systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\Controller\IFT_Controller.p3d";
        itemSize[]={2,1};
        weight=2000;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Controller\data\item_barter_electr_controller_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Controller\data\item_barter_electr_controller.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Controller\data\item_barter_electr_controller.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Controller\data\item_barter_electr_controller.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Controller\data\item_barter_electr_controller.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Controller\data\item_barter_electr_controller.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CPUFan: Inventory_Base
    {
        scope=2;
        displayName="CPU fan";
        descriptionShort="In conditions of total deficiency of elementary goods and conveniences, CPU cooling fans come in handy for crafty locals - wind power generators made from them charge radios, they are used as household fans, and even serve as vent intakes, replacing native heavy blades.";
        model="ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\IFT_CoolerFan.p3d";
        itemSize[]={1,1};
        weight=100;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CPU: Inventory_Base
    {
        scope=2;
        displayName="PC CPU";
        descriptionShort="PC central processing units, in lack of properly working computers, have found their purpose as a construction material for makeshift antenna reflector-type parasites.";
        model="ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\IFT_CPU.p3d";
        itemSize[]={1,1};
        weight=80;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RAM: Inventory_Base
    {
        scope=2;
        displayName="RAM stick";
        descriptionShort="Old RAM is a primary source of IC chips for various microcontroller purposes of the local population.";
        model="ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\IFT_RAM.p3d";
        itemSize[]={1,1};
        weight=80;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CoolerCPURam\data\cooler_CPU_memory.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Drill: Inventory_Base
    {
        scope=2;
        displayName="Electric drill";
        descriptionShort="A cordless electric drill. Used in construction, furniture installation, and repair.";
        model="ImportsFromTarkov\IFT_Items\Barter\Drill\IFT_Drill.p3d";
        itemSize[]={2,2};
        weight=1200;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Drill\data\item_barter_electr_drill_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Drill\data\item_barter_electr_drill.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Drill\data\item_barter_electr_drill.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Drill\data\item_barter_electr_drill.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Drill\data\item_barter_electr_drill.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Drill\data\item_barter_electr_drill.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_EC: Inventory_Base
    {
        scope=2;
        displayName="Electronic components";
        descriptionShort="Various components and parts of electronics required for the repair and production of devices and systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\IFT_ElectrComponents.p3d";
        itemSize[]={1,1};
        weight=100;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\data\Item_barter_electr_components_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\data\Item_barter_electr_components.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\data\Item_barter_electr_components.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\data\Item_barter_electr_components.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\data\Item_barter_electr_components.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ElectricalComponents\data\Item_barter_electr_components.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ElectricMotor: Inventory_Base
    {
        scope=2;
        displayName="Electric motor";
        descriptionShort="A small electromechanical transducer, through which electrical energy is converted into mechanical energy. An indispensable thing in production or engineering.";
        model="ImportsFromTarkov\IFT_Items\Barter\Engine\IFT_Engine.p3d";
        itemSize[]={2,2};
        weight=1400;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Engine\data\item_barter_electr_engine_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Engine\data\item_barter_electr_engine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Engine\data\item_barter_electr_engine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Engine\data\item_barter_electr_engine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Engine\data\item_barter_electr_engine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Engine\data\item_barter_electr_engine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ESLamp: Inventory_Base
    {
        scope=2;
        displayName="Energy-saving lamp";
        descriptionShort="An electric lamp with substantially greater luminous efficiency (the ratio of luminous flux and power consumption), for example, in comparison with filament lamps which are still rather common. Thanks to that, the replacement of incandescent light bulbs with energy-saving ones saves energy, protecting the environment.";
        model="ImportsFromTarkov\IFT_Items\Barter\ESlamp\IFT_ESLamp.p3d";
        itemSize[]={1,1};
        weight=200;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_eslamp_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_eslamp.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_eslamp.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_eslamp.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_eslamp.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_eslamp.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_UVLamp: IFT_Barter_ESLamp
    {
        scope=2;
        displayName="Ultraviolet lamp";
        descriptionShort="A UV lamp for household use is a type of light bulb which source of light is invisible to the human eye, located on the border of the purple spectrum and x-ray radiation. UV radiation has beneficial effects on all the systems of human and animal bodies, contributing to the development of a strong defensive system against viral and infectious diseases, such as seasonal colds.";
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ESlamp\data\electr_uvlamp_co.paa"};
    };
    class IFT_Barter_GasAnalyzer: Inventory_Base
    {
        scope=2;
        displayName="Gas analyzer";
        descriptionShort="A measuring device for determining the qualitative and quantitative composition of gas mixtures. It has a very wide range of applications - in environmental protection, internal combustion engines management systems, and medicine.";
        model="ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\IFT_GasAnalyzer.p3d";
        itemSize[]={1,2};
        weight=400;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\data\item_electr_gasanalyzer_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\data\item_electr_gasanalyzer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\data\item_electr_gasanalyzer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\data\item_electr_gasanalyzer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\data\item_electr_gasanalyzer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GasAnalyzer\data\item_electr_gasanalyzer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Gyroscope: Inventory_Base
    {
        scope=2;
        displayName="Single-axis Fiber Optic Gyroscope #1";
        descriptionShort="An extremely durable single-axis fiber optic gyroscope developed for military applications in harsh environments. Used for vehicle navigation and weapon systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\Gyroscope\IFT_Gyroscope.p3d";
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Gyroscope\data\item_barter_electr_gyroscope_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Gyroscope\data\item_barter_electr_gyroscope.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Gyroscope\data\item_barter_electr_gyroscope.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Gyroscope\data\item_barter_electr_gyroscope.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Gyroscope\data\item_barter_electr_gyroscope.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Gyroscope\data\item_barter_electr_gyroscope.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MGT: Inventory_Base
    {
        scope=2;
        displayName="Military gyrotachometer";
        descriptionShort="A device for determining the angular velocity used in military vehicles.";
        model="ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\IFT_Gyrotachometer.p3d";
        itemSize[]={1,2};
        weight=900;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\data\item_barter_electr_gyrotachometer_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\data\item_barter_electr_gyrotachometer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\data\item_barter_electr_gyrotachometer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\data\item_barter_electr_gyrotachometer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\data\item_barter_electr_gyrotachometer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Gyrotachometer\data\item_barter_electr_gyrotachometer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_HDD: Inventory_Base
    {
        scope=2;
        displayName="Damaged hard drive";
        descriptionShort="A random access storage device (information storage device), based on the magnetic recording principle. Serves as the main data drive in most computers. Hardware specialists use broken disks to salvage the controllers and magnets for re-use in other electronics.";
        model="ImportsFromTarkov\IFT_Items\Barter\HDD\IFT_HDD.p3d";
        itemSize[]={2,1};
        weight=250;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_HDD: IFT_Barter_HDD
    {
        scope=2;
        displayName="Working hard drive";
        descriptionShort="A random access storage device (information storage device), based on the magnetic recording principle. Serves as the main data drive in most computers.";
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\HDD\data\item_barter_electr_hdd_quest_co.paa"};
    };
    class IFT_Barter_Helix: Inventory_Base
    {
        scope=2;
        displayName="Radiator helix";
        descriptionShort="A radiator helix for industrial type heating devices. Under the influence of electricity, it heats up and transfers heat to the room using a radiator reflector.";
        model="ImportsFromTarkov\IFT_Items\Barter\Helix\IFT_Helix.p3d";
        itemSize[]={1,1};
        weight=420;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Helix\data\item_barter_electr_helix_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Helix\data\item_barter_electr_helix.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Helix\data\item_barter_electr_helix.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Helix\data\item_barter_electr_helix.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Helix\data\item_barter_electr_helix.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Helix\data\item_barter_electr_helix.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LBulb: Inventory_Base
    {
        scope=2;
        displayName="Light bulb";
        descriptionShort="A classic incandescent lamp. Fragile, often burns out, shines dimly, and consumes a lot of electricity.";
        model="ImportsFromTarkov\IFT_Items\Barter\LBulb\IFT_LBulb.p3d";
        itemSize[]={1,1};
        weight=90;
        absorbency=0.3;
        hiddenSelections[]={"camo_glass"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\LBulb\data\item_barter_electr_lbulb_glass_ca.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\LBulb\data\item_barter_electr_lbulb_glass.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\LBulb\data\item_barter_electr_lbulb_glass.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\LBulb\data\item_barter_electr_lbulb_glass.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\LBulb\data\item_barter_electr_lbulb_glass.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\LBulb\data\item_barter_electr_lbulb_glass.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LCD: Inventory_Base
    {
        scope=2;
        displayName="Working LCD";
        descriptionShort="Intact and working liquid crystal display. It can be used in surveillance systems as a signal visualization device.";
        model="ImportsFromTarkov\IFT_Items\Barter\LCD\IFT_LCD.p3d";
        itemSize[]={1,2};
        weight=50;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Clear_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Clear.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Clear.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Clear.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Clear.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Clear.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LCDBroken: IFT_Barter_LCD
    {
        scope=2;
        displayName="Broken LCD";
        descriptionShort="A damaged liquid crystal display. Contains a lot of useful microelectronic parts.";
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Dirt_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Dirt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Dirt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Dirt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Dirt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\LCD\data\item_barter_electr_lcd_Dirt.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Lens: Inventory_Base
    {
        scope=2;
        displayName="NIXXOR lens";
        descriptionShort="A lens for video equipment and security systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\Lens\IFT_Lens.p3d";
        itemSize[]={1,1};
        weight=150;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Lens\data\item_barter_electr_lens_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Lens\data\item_barter_electr_lens.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Lens\data\item_barter_electr_lens.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Lens\data\item_barter_electr_lens.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Lens\data\item_barter_electr_lens.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Lens\data\item_barter_electr_lens.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Magnet: Inventory_Base
    {
        scope=2;
        displayName="Magnet";
        descriptionShort="A handcrafted magnet. It's extremely rare, considering the total deficit of working electronics and parts for electric motors.";
        model="ImportsFromTarkov\IFT_Items\Barter\Magnet\IFT_Magnet.p3d";
        itemSize[]={1,1};
        weight=400;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Magnet\data\magnet_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Magnet\data\magnet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Magnet\data\magnet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Magnet\data\magnet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Magnet\data\magnet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Magnet\data\magnet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MilitaryBoard: Inventory_Base
    {
        scope=2;
        displayName="Military circuit board";
        descriptionShort="Electronic part used in military vehicles and systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\IFT_MilitaryBoard.p3d";
        itemSize[]={1,1};
        weight=520;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\data\item_barter_electr_militaryboard_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\data\item_barter_electr_militaryboard.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\data\item_barter_electr_militaryboard.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\data\item_barter_electr_militaryboard.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\data\item_barter_electr_militaryboard.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryBoard\data\item_barter_electr_militaryboard.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MilitaryCable: Inventory_Base
    {
        scope=2;
        displayName="Military cable";
        descriptionShort="A reinforced military cable designed for use in systems with increased operation intensity.";
        model="ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\IFT_MilitaryCable.p3d";
        itemSize[]={2,1};
        weight=650;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\data\item_barter_electr_cablemilitary_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\data\item_barter_electr_cablemilitary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\data\item_barter_electr_cablemilitary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\data\item_barter_electr_cablemilitary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\data\item_barter_electr_cablemilitary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\MilitaryCable\data\item_barter_electr_cablemilitary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CircuitBoard: Inventory_Base
    {
        scope=2;
        displayName="Printed circuit board";
        descriptionShort="A universal component in microelectronics. An essential resource for maintaining electronic systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\Modem\IFT_Modem.p3d";
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Modem\data\item_barter_electr_modem_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Modem\data\item_barter_electr_modem.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Modem\data\item_barter_electr_modem.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Modem\data\item_barter_electr_modem.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Modem\data\item_barter_electr_modem.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Modem\data\item_barter_electr_modem.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PhasedArray: Inventory_Base
    {
        scope=2;
        displayName="Phased array element";
        descriptionShort="High-tech part of the phased array antenna used in radiolocation systems and radio-electronic warfare systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\IFT_PhaseAntenna.p3d";
        itemSize[]={2,2};
        weight=1700;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\data\item_barter_electr_phaseantenna_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\data\item_barter_electr_phaseantenna.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\data\item_barter_electr_phaseantenna.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\data\item_barter_electr_phaseantenna.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\data\item_barter_electr_phaseantenna.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PhaseAntenna\data\item_barter_electr_phaseantenna.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PowerCord: Inventory_Base
    {
        scope=2;
        displayName="Power cord";
        descriptionShort="An electrical 220v power cable for Personal Computers.";
        model="ImportsFromTarkov\IFT_Items\Barter\Powercord\IFT_Powercord.p3d";
        itemSize[]={2,1};
        weight=600;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Powercord\data\item_barter_electr_powercord_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Powercord\data\item_barter_electr_powercord.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Powercord\data\item_barter_electr_powercord.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Powercord\data\item_barter_electr_powercord.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Powercord\data\item_barter_electr_powercord.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Powercord\data\item_barter_electr_powercord.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MilitaryPFilter: Inventory_Base
    {
        scope=2;
        displayName="Military power filter";
        descriptionShort="A military power filter used in armored vehicles.";
        model="ImportsFromTarkov\IFT_Items\Barter\PowerFilter\IFT_PowerFilter.p3d";
        itemSize[]={1,1};
        weight=200;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PowerFilter\data\item_barter_electr_powerfilter_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PowerFilter\data\item_barter_electr_powerfilter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PowerFilter\data\item_barter_electr_powerfilter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PowerFilter\data\item_barter_electr_powerfilter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PowerFilter\data\item_barter_electr_powerfilter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PowerFilter\data\item_barter_electr_powerfilter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PSU: Inventory_Base
    {
        scope=2;
        displayName="Power supply unit";
        descriptionShort="A PC power supply unit can be easily converted from powering PCs to a universal charger for all kinds of low-voltage rechargeable batteries and devices.";
        model="ImportsFromTarkov\IFT_Items\Barter\PSU\IFT_PowerSupplyUnit.p3d";
        itemSize[]={2,2};
        weight=1500;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PSU\data\power_supply_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PSU\data\power_supply.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PSU\data\power_supply.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PSU\data\power_supply.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PSU\data\power_supply.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PSU\data\power_supply.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Relay: Inventory_Base
    {
        scope=2;
        displayName="Phase control relay";
        descriptionShort="A device designed to protect an electric motor or electrical installation powered from a three-phase electrical network.";
        model="ImportsFromTarkov\IFT_Items\Barter\Relay\IFT_Relay.p3d";
        itemSize[]={1,1};
        weight=80;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Relay\data\item_barter_electr_relay_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Relay\data\item_barter_electr_relay.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Relay\data\item_barter_electr_relay.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Relay\data\item_barter_electr_relay.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Relay\data\item_barter_electr_relay.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Relay\data\item_barter_electr_relay.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RFIDReader: Inventory_Base
    {
        scope=2;
        displayName="UHF RFID Reader";
        descriptionShort="A high-performance UHF RFID fixed reader. Based on proprietary efficient digital signal processing algorithm, it supports fast tag read/write operation with high identification rate. It can be widely applied in many RFID application systems such as logistics, access control, anti-counterfeit and industrial production process control system.";
        model="ImportsFromTarkov\IFT_Items\Barter\RFIDReader\IFT_RFIDReader.p3d";
        itemSize[]={1,1};
        weight=500;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\RFIDReader\data\item_barter_electr_rfidreader_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\RFIDReader\data\item_barter_electr_rfidreader.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\RFIDReader\data\item_barter_electr_rfidreader.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\RFIDReader\data\item_barter_electr_rfidreader.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\RFIDReader\data\item_barter_electr_rfidreader.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\RFIDReader\data\item_barter_electr_rfidreader.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SAS: Inventory_Base
    {
        scope=2;
        displayName="SAS drive";
        descriptionShort="A reinforced case with an SAS hard drive. Used for data storage in military industry.";
        model="ImportsFromTarkov\IFT_Items\Barter\SAS\IFT_SAS.p3d";
        itemSize[]={1,1};
        weight=230;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\SAS\data\SAS_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\SAS\data\SAS.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\SAS\data\SAS.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\SAS\data\SAS.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\SAS\data\SAS.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\SAS\data\SAS.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Sparkplug: SparkPlug
    {
        scope=2;
        displayName="Spark plug";
        descriptionShort="Spark plugs are used for gasoline internal combustion engines. Ignition of the fuel-air mixture is produced by electric discharge with a voltage of several thousand or tens of thousands of volts, emerging between the electrodes. The plug fires on each round, at one point of the engine operating cycle.";
        model="ImportsFromTarkov\IFT_Items\Barter\SparkPlug\IFT_SparkPlug.p3d";
        itemSize[]={1,1};
        weight=80;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SSD: Inventory_Base
    {
        scope=2;
        displayName="SSD drive";
        descriptionShort="A solid state drive. Used to store data with enhanced read and write performance.";
        model="ImportsFromTarkov\IFT_Items\Barter\SSD\IFT_SSD.p3d";
        itemSize[]={1,1};
        weight=40;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\SSD\data\SSD_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\SSD\data\SSD.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\SSD\data\SSD.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\SSD\data\SSD.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\SSD\data\SSD.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\SSD\data\SSD.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_IridiumModule: Inventory_Base
    {
        scope=2;
        displayName="Iridium military thermal vision module";
        descriptionShort="An element of the thermal imaging system used in military vehicles.";
        model="ImportsFromTarkov\IFT_Items\Barter\ThermalModule\IFT_ThermalModule.p3d";
        itemSize[]={1,1};
        weight=210;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ThermalModule\data\item_barter_electr_thermalmodule_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ThermalModule\data\thermalmodule.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ThermalModule\data\thermalmodule.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ThermalModule\data\thermalmodule.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ThermalModule\data\thermalmodule.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ThermalModule\data\thermalmodule.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Toughbook: Inventory_Base
    {
        scope=2;
        displayName="Toughbook reinforced laptop";
        descriptionShort="A laptop in a special protected case. Used by military and private companies in the face of the increased danger of damage to the device.";
        model="ImportsFromTarkov\IFT_Items\Barter\Toughbook\IFT_Toughbook.p3d";
        itemSize[]={3,2};
        weight=1000;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Toughbook\data\item_barter_electr_toughbook_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Toughbook\data\item_barter_electr_toughbook.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Toughbook\data\item_barter_electr_toughbook.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Toughbook\data\item_barter_electr_toughbook.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Toughbook\data\item_barter_electr_toughbook.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Toughbook\data\item_barter_electr_toughbook.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_USBAdapter: Inventory_Base
    {
        scope=2;
        displayName="USB Adapter";
        descriptionShort="A battery charger with a USB output. Used to be an indispensable household item.";
        model="ImportsFromTarkov\IFT_Items\Barter\USBAdapter\IFT_USBAdapter.p3d";
        itemSize[]={1,1};
        weight=400;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\USBAdapter\data\usb_adapter_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\USBAdapter\data\usb_adapter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\USBAdapter\data\usb_adapter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\USBAdapter\data\usb_adapter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\USBAdapter\data\usb_adapter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\USBAdapter\data\usb_adapter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Virtex: Inventory_Base
    {
        scope=2;
        displayName="Virtex programmable processor";
        descriptionShort="A specialized programmable military processor. The product is focused on high-latency broadband applications that require processing a large amount of data and minimal latency.";
        model="ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\IFT_VirtexProcessor.p3d";
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\data\item_barter_electr_virtexprocessor_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\data\item_barter_electr_virtexprocessor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\data\item_barter_electr_virtexprocessor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\data\item_barter_electr_virtexprocessor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\data\item_barter_electr_virtexprocessor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\VirtexProcessor\data\item_barter_electr_virtexprocessor.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_COFDM: Inventory_Base
    {
        scope=2;
        displayName="Military COFDM Wireless Signal Transmitter";
        descriptionShort="A two-way speaking military COFDM wireless AV+data Signal Transmitter SG-C10.";
        model="ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\IFT_WirelessTransmitter.p3d";
        itemSize[]={2,1};
        weight=2000;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\data\item_barter_electr_wirelesstranmitter_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\data\item_barter_electr_wirelesstranmitter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\data\item_barter_electr_wirelesstranmitter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\data\item_barter_electr_wirelesstranmitter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\data\item_barter_electr_wirelesstranmitter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\WirelessTransmitter\data\item_barter_electr_wirelesstranmitter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Wires: Inventory_Base
    {
        scope=2;
        displayName="Bundle of wires";
        descriptionShort="Pieces of various purpose wires. Might be usable for electronic purposes.";
        model="ImportsFromTarkov\IFT_Items\Barter\Wires\IFT_Barter_Wires.p3d";
        itemSize[]={1,1};
        weight=250;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Wires\data\loot_electrik_wires_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Wires\data\loot_electrik_wires.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Wires\data\loot_electrik_wires.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Wires\data\loot_electrik_wires.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Wires\data\loot_electrik_wires.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Wires\data\loot_electrik_wires.rvmat"}}
                    };
                };
            };
        };
    };
    //Valuables
    class IFT_Barter_BTC: Inventory_Base
    {
        scope=2;
        displayName="Physical Bitcoin";
        descriptionShort="A physical equivalent of the Bitcoin cryptocurrency (0.2 BTC value).";
        model="ImportsFromTarkov\IFT_Items\Barter\BTC\IFT_BTC.p3d";
        itemSize[]={1,1};
        weight=50;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPCoin: Inventory_Base
    {
        scope=2;
        displayName="GP coin";
        descriptionShort="A strange looking golden coin. According to rumors, it was actively used as a means of payment for PMC services during the Contract Wars.";
        model="ImportsFromTarkov\IFT_Items\Barter\GPCoin\IFT_GPCoin.p3d";
        itemSize[]={1,1};
        weight=10;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GPCoin\Data\item_barter_valuable_gp_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GPCoin\Data\item_barter_valuable_gp.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Intelligence: Inventory_Base
    {
        scope=2;
        displayName="Intelligence folder";
        descriptionShort="A folder with various documents that can be very useful and valuable to third parties.";
        model="ImportsFromTarkov\IFT_Items\Barter\Intelligence\IFT_Intelligence.p3d";
        itemSize[]={2,1};
        weight=230;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Intelligence\Data\item_info_intelligence_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Intelligence\Data\item_info_intelligence.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Cat: Inventory_Base
    {
        scope=2;
        displayName="Cat figurine";
        descriptionShort="An antique statuette of a cat, made of a rare sort of wood called Makassar Ebony.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cat\IFT_Barter_Cat.p3d";
        itemSize[]={1,3};
        weight=3100;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Cat\Data\item_barter_valuable_cat_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Cat\Data\item_barter_valuable_cat.rvmat"}}
                    };
                };
            };
        };
        class MeleeModes
        {
            class Default
            {
                ammo="MeleeLightBlunt";
                range=1.4;
            };
            class Heavy
            {
                ammo="MeleeLightBlunt_Heavy";
                range=1.4;
            };
            class Sprint
            {
                ammo="MeleeLightBlunt_Heavy";
                range=3.3;
            };
        };
    };
    class IFT_Barter_Diary: Inventory_Base
    {
        scope=2;
        displayName="Diary";
        descriptionShort="A diary with a leather cover. Covered with various names, addresses and phone numbers. Somebody might find it particularly useful.";
        model="ImportsFromTarkov\IFT_Items\Barter\Diary\IFT_DiaryThick.p3d";
        itemSize[]={1,2};
        weight=200;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook_co.paa"};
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
    class IFT_Barter_SDiary: Inventory_Base
    {
        scope=2;
        displayName="Slim diary";
        descriptionShort="A diary with a leather cover. Covered with various names, addresses and phone numbers. Somebody might find it particularly useful.";
        model="ImportsFromTarkov\IFT_Items\Barter\Diary\IFT_DiaryThin.p3d";
        itemSize[]={1,1};
        weight=100;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Diary\data\notebook_co.paa"};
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
    class IFT_Barter_Lion: Inventory_Base
    {
        scope=2;
        displayName="Bronze lion figurine";
        descriptionShort="A collectible bronze lion figure. The thing is heavy, seemingly beautiful. Useful either for sale or aesthetic pleasure.";
        model="ImportsFromTarkov\IFT_Items\Barter\Lion\IFT_Lion.p3d";
        itemSize[]={3,2};
        weight=7200;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Lion\data\item_barter_valuable_lion_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Lion\data\item_barter_valuable_lion.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Lion\data\item_barter_valuable_lion.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Lion\data\item_barter_valuable_lion.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Lion\data\item_barter_valuable_lion.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Lion\data\item_barter_valuable_lion.rvmat"}}
                    };
                };
            };
        };
    };
    //Building
    class IFT_Barter_Kektape: DuctTape
    {
        scope=2;
        displayName="KEKTAPE duct tape";
        descriptionShort="KEKTAPE will not be able to patch up your difficult Tarkov fate, but it will be able to fix a boat. Or close up a hole in the aquarium. There are lots of things KEKTAPE can do.";
        model="ImportsFromTarkov\IFT_Items\Barter\KekTape\IFT_Kektape.p3d";
        itemSize[]={1,1};
        weight=150;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\KekTape\Data\item_barter_building_kektape_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\KekTape\Data\item_barter_building_kektape.rvmat"}}
                    };
                };
            };
        };
    };
    //Medical
    class IFT_Barter_LEDX: Inventory_Base
    {
        scope=2;
        displayName="LEDX Skin Transilluminator";
        descriptionShort="A medical device designed to accurately determine the position of the veins under the skin.";
        model="ImportsFromTarkov\IFT_Items\Barter\LEDX\IFT_LEDX.p3d";
        itemSize[]={1,1};
        weight=83;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator.rvmat"}}
                    };
                };
            };
        };
    };
	class IFT_Barter_LEDX_USA: IFT_Barter_LEDX
	{
		scope=2;
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator_USA_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\LEDX\Data\item_barter_medical_transilluminator_USA.rvmat"};
	};
    class IFT_Barter_MedicalPile: Inventory_Base
    {
        scope=2;
        displayName="Pile of meds";
        descriptionShort="Various medicines and drugs, necessary for the production of meds and filling the contents of individual first-aid kits.";
        model="ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\IFT_MedicalPile.p3d";
        itemSize[]={1,1};
        weight=200;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Pile\Data\item_barter_medical_pile.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MedicalTools: Inventory_Base
    {
        scope=2;
        displayName="Medical tools";
        descriptionShort="A set of various medical instruments required for surgeries.";
        model="ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\IFT_MedicalTools.p3d";
        itemSize[]={1,1};
        weight=250;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical_Tools\Data\item_barter_meds_tools.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- IFT loot port (generated) ----
    class IFT_Barter_AABattery: Inventory_Base
    {
        scope=2;
        displayName="AA Battery";
        descriptionShort="An AA Battery, used over a wide array of consumer devices.";
        model="ImportsFromTarkov\IFT_Items\Barter\BatteryAa\IFT_BatteryAa.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DSizeBattery: Inventory_Base
    {
        scope=2;
        displayName="D Size battery";
        descriptionShort="D (also R20, 373, Mono, UM) - one of the standard sizes for multipurpose batteries, used in the most energy-consuming portable electric devices like portable stereos, radiosets, GM counters, and powerful hand lights.";
        model="ImportsFromTarkov\IFT_Items\Barter\BatteryD\IFT_BatteryD.p3d";
        itemSize[]={1,1};
        weight=80;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\BatteryAa\data\ift_battery.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GeigerMullerCounter: Inventory_Base
    {
        scope=2;
        displayName="Geiger-Muller counter";
        descriptionShort="A gas discharge device for an automatic count of detected ionizing particles.";
        model="ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\IFT_GeigerCounter.p3d";
        itemSize[]={1,2};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GeigerCounter\data\ift_geger.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CrickentLighter: PetrolLighter
    {
        scope=2;
        displayName="Crickent lighter";
        descriptionShort="A regular gas lighter, manufactured by Crickent.";
        model="ImportsFromTarkov\IFT_Items\Barter\Crickent\IFT_Crickent.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ZibboLighter: PetrolLighter
    {
        scope=2;
        displayName="Zibbo lighter";
        descriptionShort="A metal gasoline Zibbo lighter, renowned for being reliable and windproof.";
        model="ImportsFromTarkov\IFT_Items\Barter\Zibbo\IFT_Zibbo.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\SparkPlug\data\lighters.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CarBattery: Inventory_Base
    {
        scope=2;
        displayName="Car battery";
        descriptionShort="Typical 12 V, 51 Ah lead-acid car batteries are in a big demand with traders, who resell them in the areas that have been left without power supply.";
        model="ImportsFromTarkov\IFT_Items\Barter\CarBattery\IFT_CarBattery.p3d";
        itemSize[]={3,2};
        weight=12000;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CarBattery\data\ift_battery_auto.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Chainlet: Inventory_Base
    {
        scope=2;
        displayName="Chainlet";
        descriptionShort="A small piece of jewelry worn around the neck. Depending on the materials and weight, can be quite valuable even now.";
        model="ImportsFromTarkov\IFT_Items\Barter\Chain\IFT_Chain.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain_ceaeaea_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GoldenNeckChain: Inventory_Base
    {
        scope=2;
        displayName="Golden neck chain";
        descriptionShort="A golden neck chain is bound to be a rather profitable piece of jewelry to find.";
        model="ImportsFromTarkov\IFT_Items\Barter\ChainGold\IFT_ChainGold.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain_ceaeaea_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Chain\data\ift_chain.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ApolloSoyuzCigarettes: Inventory_Base
    {
        scope=2;
        displayName="Apollo Soyuz cigarettes";
        descriptionShort="Apollo Soyuz cigarettes. Inhaling those will potentially make you cough up to the stars in your eyes.";
        model="ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\IFT_CigarettesSoyuzApollo.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MalboroCigarettes: Inventory_Base
    {
        scope=2;
        displayName="Malboro Cigarettes";
        descriptionShort="Malboro Cigarettes are a big hit with the wealthier part of the local smoking populace.";
        model="ImportsFromTarkov\IFT_Items\Barter\CigarettesMalboro\IFT_CigarettesMalboro.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WilstonCigarettes: Inventory_Base
    {
        scope=2;
        displayName="Wilston cigarettes";
        descriptionShort="The image of a typical street punk would not be complete without Wilston cigarettes.";
        model="ImportsFromTarkov\IFT_Items\Barter\CigarettesWilston\IFT_CigarettesWilston.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_StrikeCigarettes: Inventory_Base
    {
        scope=2;
        displayName="Strike Cigarettes";
        descriptionShort="Strike Cigarettes can be sold off to traders for their personal use later.";
        model="ImportsFromTarkov\IFT_Items\Barter\CigarettesStrike\IFT_CigarettesStrike.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CigarettesSoyuzApollo\data\ift_scrap.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DVDDrive: Inventory_Base
    {
        scope=2;
        displayName="DVD drive";
        descriptionShort="Magnets, laser diodes, and lenses make PC DVD drives a valuable resource for all sorts of makeshift survivor geekery, including motion detectors and designators.";
        model="ImportsFromTarkov\IFT_Items\Barter\DvdDrive\IFT_DvdDrive.p3d";
        itemSize[]={2,1};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom_ceaeaea_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DvdDrive\data\ift_dvd_rom.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_HorseFigurine: Inventory_Base
    {
        scope=2;
        displayName="Horse figurine";
        descriptionShort="A horrendously kitsch horse figurine is useless in Tarkov - just as anywhere else - but somewhere out there, there are dealers still willing to buy such things. Something is not right about this.";
        model="ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\IFT_HorseFigurine.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\HorseFigurine\data\ift_horse_statue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_InsulatingTape: DuctTape
    {
        scope=2;
        displayName="Insulating tape";
        descriptionShort="Although insulating tape is primarily intended for insulation of wires, its practical application is limited only by the creativity of its owner. Most typical cases include minor maintenance, holding together split parts, binding some stuff together and anti-slip wrapping of handles.";
        model="ImportsFromTarkov\IFT_Items\Barter\InsulationTape\IFT_InsulationTape.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\InsulationTape\data\ift_izolenta.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ClassicMatches: Matchbox
    {
        scope=2;
        displayName="Classic matches";
        descriptionShort="A matchbox full of safety matches. Lighters are more reliable and easier to use, but that's exactly why everybody tries to keep them hidden when asked for a light.";
        model="ImportsFromTarkov\IFT_Items\Barter\Matches\IFT_Matches.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Matches\data\ift_matches.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DuctTape: DuctTape
    {
        scope=2;
        displayName="Duct tape";
        descriptionShort="Duct tape is a universal tool to fix in one place something that moves, but shouldn't.";
        model="ImportsFromTarkov\IFT_Items\Barter\Ducttape\IFT_Ducttape.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch_cc7c7c7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Ducttape\data\ift_montaj_skotch.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Bolts: Inventory_Base
    {
        scope=2;
        displayName="Bolts";
        descriptionShort="Bolts, together with screw nuts, are used to fasten things in place. An essential item for organizing a Hideout.";
        model="ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\IFT_ScrewBolts.p3d";
        itemSize[]={1,1};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ScrewNuts: Inventory_Base
    {
        scope=2;
        displayName="Screw nuts";
        descriptionShort="Just a handful of commonplace screw nuts, with no apparent use. An essential item for organizing a Hideout.";
        model="ImportsFromTarkov\IFT_Items\Barter\ScrewNuts\IFT_ScrewNuts.p3d";
        itemSize[]={1,1};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ScrewBolts\data\ift_screw_nut_bolt.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Toothpaste: Inventory_Base
    {
        scope=2;
        displayName="Toothpaste";
        descriptionShort="Not that teeth hygiene is so essential in the city these days, but why not, if a chance is here.";
        model="ImportsFromTarkov\IFT_Items\Barter\Toothpaste\IFT_Toothpaste.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste\data\ift_toothpaste.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TShapedPlug: Inventory_Base
    {
        scope=2;
        displayName="T-Shaped plug";
        descriptionShort="A T-shaped splitter adapter for the wall power outlet.";
        model="ImportsFromTarkov\IFT_Items\Barter\Tplug\IFT_Tplug.p3d";
        itemSize[]={1,1};
        weight=130;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Tplug\data\ift_vilka_troinik.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PrinterPaper: Inventory_Base
    {
        scope=2;
        displayName="Printer paper";
        descriptionShort="Office-grade paper for printers and copiers, it can nevertheless be used for writing as well, just like any paper.";
        model="ImportsFromTarkov\IFT_Items\Barter\CopyPaper\IFT_CopyPaper.p3d";
        itemSize[]={2,1};
        weight=700;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\CopyPaper\data\ift_pachka_bumagi.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RechargeableBattery: Inventory_Base
    {
        scope=2;
        displayName="Rechargeable battery";
        descriptionShort="A chemical source of electric current, reusable source of voltage, characterized by the reversibility of internal chemical processes that ensures its repeated cyclic use (via charge-discharge) for energy accumulation and autonomous power supply of various electrical devices and equipment, as well as providing backup power sources in medicine, manufacturing and other areas.";
        model="ImportsFromTarkov\IFT_Items\Barter\Accum\IFT_Accum.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Accum\data\ift_item_energy_accum.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DryFuel: Inventory_Base
    {
        scope=2;
        displayName="Dry fuel";
        descriptionShort="Dry fuel - in household use it is commonly referred to as dry alcohol. Dry fuel consists of urotropine pressed with a small amount of wax. Typically used for heating or cooking food in field conditions by tourists, military and rescue organizations.";
        model="ImportsFromTarkov\IFT_Items\Barter\Dry\IFT_Dry.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Dry\data\ift_no_name.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Pliers: Pliers
    {
        scope=2;
        displayName="Pliers";
        descriptionShort="A tool for capturing, manipulating, and cutting wire.";
        model="ImportsFromTarkov\IFT_Items\Barter\Pliers\IFT_Pliers.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ConstructionMeasuringTape: Inventory_Base
    {
        scope=2;
        displayName="Construction measuring tape";
        descriptionShort="A tool designed to measure length. Indispensable in construction and renovation.";
        model="ImportsFromTarkov\IFT_Items\Barter\Roulette\IFT_Roulette.p3d";
        itemSize[]={1,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Screwdriver: Screwdriver
    {
        scope=2;
        displayName="Screwdriver";
        descriptionShort="A manual bench work tool designed for screwing and unscrewing threaded fasteners, most commonly screws that have spline on their heads. Usually it’s a metal rod with a tip and grip (plastic or wood).";
        model="ImportsFromTarkov\IFT_Items\Barter\Screwdriver\IFT_Screwdriver.p3d";
        itemSize[]={1,1};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Toolset: Inventory_Base
    {
        scope=2;
        displayName="Toolset";
        descriptionShort="A repairman’s bag with a set of different tools.";
        model="ImportsFromTarkov\IFT_Items\Barter\Toolset\IFT_Toolset.p3d";
        itemSize[]={2,2};
        weight=900;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt_co.paa","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Toolset\data\ift_tool_belt.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Wrench: Wrench
    {
        scope=2;
        displayName="Wrench";
        descriptionShort="A twin-head wrench. Despite the simplicity of design, the wrench is used in almost all areas of technology to build mechanisms of various levels of difficulty.";
        model="ImportsFromTarkov\IFT_Items\Barter\Wrench\IFT_Wrench.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Pliers\data\ift_tools.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PackOfNails: NailBox
    {
        scope=2;
        displayName="Pack of nails";
        descriptionShort="A package of construction nails. In conditions of continuing crisis they are used for construction of temporary shelters, bunkhouses, and other assembly.";
        model="ImportsFromTarkov\IFT_Items\Barter\Nails\IFT_Nails.p3d";
        itemSize[]={1,1};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Nails\data\ift_nails_pack_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_XenomorphSealingFoam: Inventory_Base
    {
        scope=2;
        displayName="Xenomorph sealing foam";
        descriptionShort="Xenomorph is a sealing foam with an excellent structure of cells and high mechanical strength. Easy to use, applied with a thin applicator tube. Foam is an expandable material that doubles its volume on solidification. Has excellent adhesion to most building materials such as wood, concrete, stone, metal, etc. This product does not contain any chloro-fluoro-carbon propellants. A reliable and cost-effective solution for sealing and filling the voids.";
        model="ImportsFromTarkov\IFT_Items\Barter\Foam\IFT_Foam.p3d";
        itemSize[]={1,3};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ShustriloSealingFoam: Inventory_Base
    {
        scope=2;
        displayName="Shustrilo sealing foam";
        descriptionShort="Shustrilo is a professional premium sealing foam for use with a foam pistol. Distinguished by high output of foam from a cylinder, improved parameters of strength, stability, etc. Highest quality of Shustrilo products ensures guaranteed work results.";
        model="ImportsFromTarkov\IFT_Items\Barter\PolyurethaneFoamOpen\IFT_PolyurethaneFoamOpen.p3d";
        itemSize[]={1,3};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Foam\data\ift_polyurethane_foam_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GasMaskAirFilter: GasMask_Filter
    {
        scope=2;
        displayName="Gas mask air filter";
        descriptionShort="The GP-7k FPK filter in a metal case for the GP-7 gas mask.";
        model="ImportsFromTarkov\IFT_Items\Barter\Filter\IFT_Filter.p3d";
        itemSize[]={2,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Filter\data\ift_item_other_filter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GunpowderKite: Inventory_Base
    {
        scope=2;
        displayName="Gunpowder ""Kite""";
        descriptionShort="A tin with gunpowder. An essential resource for creating weapon cartridges. The composition of the Kite gunpowder is distinguished by the use of pyroxylin with presence of graphite, which is necessary to reduce the electrification of the mixture.";
        model="ImportsFromTarkov\IFT_Items\Barter\Powder\IFT_Powder.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Powder\data\ift_item_other_powder.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WD40100ml: Inventory_Base
    {
        scope=2;
        displayName="WD-40 (100ml)";
        descriptionShort="Initially, this agent was developed for industrial consumers as an anti-corrosive water repellent. It was later discovered that it also had plenty of domestic use applications. According to the legend, the product's formula was developed on the fortieth attempt (WD-40 as short for Water Displacement - 40th Attempt). The product consists mostly of various hydrocarbons.";
        model="ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\IFT_Wd40100ml.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WD40400ml: Inventory_Base
    {
        scope=2;
        displayName="WD-40 (400ml)";
        descriptionShort="Initially, this agent was developed for industrial consumers as an anti-corrosive water repellent. It was later discovered that it also had plenty of domestic use applications. According to legend, the product's formula was developed on the fortieth attempt (WD-40 as short for Water Displacement-40th Attempt). The product consists mostly of various hydrocarbons.";
        model="ImportsFromTarkov\IFT_Items\Barter\Wd40400ml\IFT_Wd40400ml.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Wd40100ml\data\ift_wd40_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AntiqueTeapot: Inventory_Base
    {
        scope=2;
        displayName="Antique teapot";
        descriptionShort="An item from a rare collection of antique silver tea service set.";
        model="ImportsFromTarkov\IFT_Items\Barter\Teapot\IFT_Teapot.p3d";
        itemSize[]={1,2};
        weight=1100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Teapot\data\ift_antique_teapot.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AntiqueVase: Inventory_Base
    {
        scope=2;
        displayName="Antique vase";
        descriptionShort="A porcelain vase from a private collection. In theory, can serve as a beer pitcher.";
        model="ImportsFromTarkov\IFT_Items\Barter\Vase\IFT_Vase.p3d";
        itemSize[]={2,2};
        weight=2000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Vase\data\ift_old_vase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GoldPocketWatchOnAChain: Inventory_Base
    {
        scope=2;
        displayName="Gold pocket watch on a chain";
        descriptionShort="A golden pocket watch on a chain with an eagle on the cover, from a private antique collection.";
        model="ImportsFromTarkov\IFT_Items\Barter\Watch\IFT_Watch.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Watch\data\ift_watch_with_chain.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SilverPocketWatchOnAChain: Inventory_Base
    {
        scope=2;
        displayName="Silver pocket watch on a chain";
        descriptionShort="A silver pocket watch on a chain with an eagle on the cover, from a private antique collection.";
        model="ImportsFromTarkov\IFT_Items\Barter\WatchSilver\IFT_WatchSilver.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\WatchSilver\data\ift_watch_with_chain_silver.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BronzePocketWatchOnAChain: Inventory_Base
    {
        scope=2;
        displayName="Bronze pocket watch on a chain";
        descriptionShort="A bronze pocket watch on a chain with an eagle on the cover, from a private antique collection.";
        model="ImportsFromTarkov\IFT_Items\Barter\WatchBronze\IFT_WatchBronze.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze_c99807d_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\WatchBronze\data\ift_watch_with_chain_bronze.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GoldenZibboLighter: PetrolLighter
    {
        scope=2;
        displayName="Golden Zibbo lighter";
        descriptionShort="A golden gasoline Zibbo lighter. Property of a certain Uruguay - a local bandit.";
        model="ImportsFromTarkov\IFT_Items\Barter\ZibboGold\IFT_ZibboGold.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ZibboGold\data\ift_lighters_gold.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_OxBleach: Inventory_Base
    {
        scope=2;
        displayName="Ox bleach";
        descriptionShort="The ""Ox"" special bleach and stain remover. The bleaching agent destroys chemical bonds, which is actively used in chemical production.";
        model="ImportsFromTarkov\IFT_Items\Barter\Bleach\IFT_Bleach.p3d";
        itemSize[]={1,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bleach\data\ift_item_barter_household_bleach.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ClinWindowCleaner: Inventory_Base
    {
        scope=2;
        displayName="Clin window cleaner";
        descriptionShort="The ""Clin"" window cleaner fluid. Actively used in home-made chemical production.";
        model="ImportsFromTarkov\IFT_Items\Barter\Wiper\IFT_Wiper.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Wiper\data\ift_item_barter_household_wiper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PAIDAntiRoachSpray: Inventory_Base
    {
        scope=2;
        displayName="PAID AntiRoach spray";
        descriptionShort="Tactical combat spray for annihilating cockroaches and ants. An indispensable thing for Hideout maintenance.";
        model="ImportsFromTarkov\IFT_Items\Barter\Antiinsect\IFT_Antiinsect.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Antiinsect\data\ift_item_barter_household_antiinsect.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PackOfSodiumBicarbonate: Inventory_Base
    {
        scope=2;
        displayName="Pack of sodium bicarbonate";
        descriptionShort="An acidic salt of carbonic acid and sodium. It is usually a fine-grained white powder. Used in the food industry, cooking, or medicine as a neutralizer of skin burns and mucous membranes of human acids and reducing the acidity of gastric juice.";
        model="ImportsFromTarkov\IFT_Items\Barter\Soda\IFT_Soda.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Soda\data\ift_item_barter_household_soda.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CorrugatedHose: Inventory_Base
    {
        scope=2;
        displayName="Corrugated hose";
        descriptionShort="Corrugated hose for use in gardens. Could be useful for organizing a Hideout.";
        model="ImportsFromTarkov\IFT_Items\Barter\Hose\IFT_Hose.p3d";
        itemSize[]={2,1};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Hose\data\ift_item_barter_building_hose.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PackOfScrews: Inventory_Base
    {
        scope=2;
        displayName="Pack of screws";
        descriptionShort="A self-tapping screw is a fastening product in the form of a rod with a head and a special external thread that forms an internal thread in the hole of the object to be connected. Used for the installation of wooden, plasterboard, and plastic panels.";
        model="ImportsFromTarkov\IFT_Items\Barter\Screw\IFT_Screw.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw_cababab_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Screw\data\ift_item_barter_building_screw.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BottleOfSalineSolution: Inventory_Base
    {
        scope=2;
        displayName="Bottle of saline solution";
        descriptionShort="Physiological saline solution, whose osmotic pressure is equal to the osmotic pressure of the blood. There are several types of physiological solutions, the composition of which depends on the purposes for which they are applied.";
        model="ImportsFromTarkov\IFT_Items\Barter\Nacl\IFT_Nacl.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Nacl\data\ift_item_barter_medical_nacl.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BottleOfHydrogenPeroxide: Inventory_Base
    {
        scope=2;
        displayName="Bottle of hydrogen peroxide";
        descriptionShort="Hydrogen peroxide is used in medicine as a cleaning and antiseptic treatment for wounds.";
        model="ImportsFromTarkov\IFT_Items\Barter\H2o2\IFT_H2o2.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\H2o2\data\ift_item_barter_medical_h2o2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WoodenClock: Inventory_Base
    {
        scope=2;
        displayName="Wooden clock";
        descriptionShort="Extremely artfully made wooden clock in the form of a two-headed eagle. A rare and expensive thing.";
        model="ImportsFromTarkov\IFT_Items\Barter\Woodclock\IFT_Woodclock.p3d";
        itemSize[]={2,2};
        weight=3000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Woodclock\data\ift_item_barter_valuable_woodclock.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PieceOfPlexiglass: Inventory_Base
    {
        scope=2;
        displayName="Piece of plexiglass";
        descriptionShort="Organic glass is an acrylic resin, synthetic vinyl polymer of methyl methacrylate, thermoplastic transparent plastic, also known as plexiglass.";
        model="ImportsFromTarkov\IFT_Items\Barter\Plexiglass\IFT_Plexiglass.p3d";
        itemSize[]={1,1};
        weight=700;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass_ca.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Plexiglass\data\ift_item_barter_building_plexiglass.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="Army dogtags serve the purpose of quickly identifying the wounded and deceased in combat. This one belonged to a BEAR PMC operator.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\IFT_DogtagsBear.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagUSEC: Inventory_Base
    {
        scope=2;
        displayName="Dogtag USEC";
        descriptionShort="Army dogtags serve the purpose of quickly identifying the wounded and deceased in combat. This one belonged to a USEC PMC operator.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsUsec\IFT_DogtagsUsec.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBear\data\ift_zheton_army.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RolerSubmarinerGoldWristWatch: Inventory_Base
    {
        scope=2;
        displayName="Roler Submariner gold wrist watch";
        descriptionShort="A gold watch of the famous Roler brand. The case is made of 18 karats yellow gold.";
        model="ImportsFromTarkov\IFT_Items\Barter\Rolex\IFT_Rolex.p3d";
        itemSize[]={1,1};
        weight=180;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass_ca.paa","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Rolex\data\ift_item_barter_valuable_rolex.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AlkalineCleanerForHeatExchangers: Inventory_Base
    {
        scope=2;
        displayName="Alkaline cleaner for heat exchangers";
        descriptionShort="Alkali is actively used to remove various deposits in pipes and heating elements. Also used in artisanal chemical production.";
        model="ImportsFromTarkov\IFT_Items\Barter\Alkali\IFT_Alkali.p3d";
        itemSize[]={1,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Alkali\data\ift_item_barter_household_alkali.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PropaneTank5L: Inventory_Base
    {
        scope=2;
        displayName="Propane tank (5L)";
        descriptionShort="Propane is an extremely explosive gas that is used for welding and for gas stoves in houses or places where there is no central gas supply.";
        model="ImportsFromTarkov\IFT_Items\Barter\Propane\IFT_Propane.p3d";
        itemSize[]={2,2};
        weight=5300;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Propane\data\ift_item_barter_flam_propane.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BloodSample: Inventory_Base
    {
        scope=2;
        displayName="Blood sample";
        descriptionShort="A blood sample found on the car door. It was hard getting even this much.";
        model="ImportsFromTarkov\IFT_Items\Barter\Bloodsample\IFT_Bloodsample.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodsample\data\ift_item_quest_bloodsample.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CanOfMajaicaCoffeeBeans: Inventory_Base
    {
        scope=2;
        displayName="Can of Majaica coffee beans";
        descriptionShort="100% Arabica Majaica coffee. Can be stored for a long time without losing flavor.";
        model="ImportsFromTarkov\IFT_Items\Barter\Coffee\IFT_Coffee.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Coffee\data\ift_coffee_opened.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PliersElite: Pliers
    {
        scope=2;
        displayName="Pliers Elite";
        descriptionShort="A high-quality tool for capturing, manipulating, and cutting wire.";
        model="ImportsFromTarkov\IFT_Items\Barter\PliersElite\IFT_PliersElite.p3d";
        itemSize[]={1,1};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Ophthalmoscope: Inventory_Base
    {
        scope=2;
        displayName="Ophthalmoscope";
        descriptionShort="A medical device for diagnostic eye examination.";
        model="ImportsFromTarkov\IFT_Items\Barter\Diagset\IFT_Diagset.p3d";
        itemSize[]={1,1};
        weight=67;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Diagset\data\ift_item_barter_medical_diagset.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PortablePowerbank: Inventory_Base
    {
        scope=2;
        displayName="Portable Powerbank";
        descriptionShort="A portable rechargeable high-capacity battery.";
        model="ImportsFromTarkov\IFT_Items\Barter\Powerbank\IFT_Powerbank.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Powerbank\data\ift_item_barter_energy_powerbank_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ChemicalContainer1: Inventory_Base
    {
        scope=2;
        displayName="Chemical container #1";
        descriptionShort="Hermetic container for storing various chemicals.";
        model="ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\IFT_Chemcontainer.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Chemcontainer\data\ift_item_quest_chemcontainer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MedicalBloodset: Inventory_Base
    {
        scope=2;
        displayName="Medical bloodset";
        descriptionShort="A set of medical instruments necessary for blood transfusion.";
        model="ImportsFromTarkov\IFT_Items\Barter\Bloodset\IFT_Bloodset.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo","camo2","camo3"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif_co.paa","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_bottom_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_item_barter_medical_bloodset_top_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FuelConditioner: Inventory_Base
    {
        scope=2;
        displayName="Fuel conditioner";
        descriptionShort="A fuel conditioner that improves the quality of diesel fuel. Rare and specific composition.";
        model="ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\IFT_Fuelconditioner.p3d";
        itemSize[]={1,2};
        weight=1800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Fuelconditioner\data\ift_item_quest_fuelconditioner.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Dogtagt: Inventory_Base
    {
        scope=2;
        displayName="dogtagt";
        descriptionShort="dogtagt";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagT2\IFT_DogtagT2.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagT2\data\ift_dogtag_t2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FireKleanGunLube: Inventory_Base
    {
        scope=2;
        displayName="#FireKlean gun lube";
        descriptionShort="The FireKlean gun lube is considered one of the highest quality in the world. Can also be used in some other cases!";
        model="ImportsFromTarkov\IFT_Items\Barter\Klean\IFT_Klean.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Klean\data\ift_item_barter_flammable_klean.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Golden1GPhoneSmartphone: Inventory_Base
    {
        scope=2;
        displayName="Golden 1GPhone smartphone";
        descriptionShort="A golden GPhone 1G Edition Orange Gold smarthphone. There is a small 1G logo on the back side.";
        model="ImportsFromTarkov\IFT_Items\Barter\1gphone\IFT_1gphone.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\1gphone\data\ift_item_barter_valuable_1gphone.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DeadlyslobSBeardOil: Inventory_Base
    {
        scope=2;
        displayName="Deadlyslob's beard oil";
        descriptionShort="The ""DeadlySlob's"" brand specialized beard oil with a maple syrop flavor. Fancy and rare!";
        model="ImportsFromTarkov\IFT_Items\Barter\Beardoil\IFT_Beardoil.p3d";
        itemSize[]={1,1};
        weight=60;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Beardoil\data\ift_item_barter_valuable_beardoil.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GoldenRoosterFigurine: Inventory_Base
    {
        scope=2;
        displayName="Golden rooster figurine";
        descriptionShort="A golden rooster on an acrylic platform with an engraved ""ChickenPrism"" logo.";
        model="ImportsFromTarkov\IFT_Items\Barter\Chicken\IFT_Chicken.p3d";
        itemSize[]={2,2};
        weight=3800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken_cffcece_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Chicken\data\ift_item_barter_valuable_chicken.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SilverBadge: Inventory_Base
    {
        scope=2;
        displayName="Silver Badge";
        descriptionShort="An old silver badge, probably belonged to some sheriff.";
        model="ImportsFromTarkov\IFT_Items\Barter\Elibadge\IFT_Elibadge.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Elibadge\data\ift_item_barter_valuable_elibadge.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_42SignatureBlendEnglishTea: Inventory_Base
    {
        scope=2;
        displayName="42 Signature Blend English Tea";
        descriptionShort="A box of 42 Signature Blend English Tea. For real connoisseurs.";
        model="ImportsFromTarkov\IFT_Items\Barter\Tea\IFT_Tea.p3d";
        itemSize[]={1,1};
        weight=220;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Tea\data\ift_item_barter_other_tea.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BatteredAntiqueBook: Inventory_Base
    {
        scope=2;
        displayName="Battered antique book";
        descriptionShort="An old, battered antique book. Will definitely be of interest to collectors of old and rare things. Wait, is that a sock used as a bookmark?";
        model="ImportsFromTarkov\IFT_Items\Barter\Dobby\IFT_Dobby.p3d";
        itemSize[]={1,2};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Dobby\data\ift_item_barter_other_dobby.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_OldFiresteel: Inventory_Base
    {
        scope=2;
        displayName="Old firesteel";
        descriptionShort="A strange thing classified as a firesteel is an ancient device for making fire. Another antique item.";
        model="ImportsFromTarkov\IFT_Items\Barter\Kresalo\IFT_Kresalo.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Kresalo\data\ift_item_barter_valuable_kresalo.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PortableDefibrillator: Defibrillator
    {
        scope=2;
        displayName="Portable defibrillator";
        descriptionShort="Sudden cardiac arrest (SCA) can happen to anyone, anytime, anywhere. Phipils uses SMART Biphasic technology in its HeartStart Defibrillators to deliver an effective, high current defibrillation shock at a lower energy dose to minimize side effects.";
        model="ImportsFromTarkov\IFT_Items\Barter\Defibrillator\IFT_Defibrillator.p3d";
        itemSize[]={1,1};
        weight=1500;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Defibrillator\data\ift_item_barter_medical_defibrillator.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ChainWithProkillMedallion: Inventory_Base
    {
        scope=2;
        displayName="Chain with Prokill medallion";
        descriptionShort="A chain with the Prokill medallion. An attribute of the Contract Wars, and now - a relic.";
        model="ImportsFromTarkov\IFT_Items\Barter\Prokill\IFT_Prokill.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Prokill\data\ift_item_barter_valuable_prokill.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Paracord: Rope
    {
        scope=2;
        displayName="Paracord";
        descriptionShort="A lightweight polymeric cord made of nylon, originally used in parachute slings. Paracord can be used for many other purposes, both military and civilian.";
        model="ImportsFromTarkov\IFT_Items\Barter\Paracord\IFT_Paracord.p3d";
        itemSize[]={2,1};
        weight=350;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Paracord\data\ift_item_barter_other_paracord.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Soap: Inventory_Base
    {
        scope=2;
        displayName="Soap";
        descriptionShort="A piece of usual soap. Do not eat!";
        model="ImportsFromTarkov\IFT_Items\Barter\Soap\IFT_Soap.p3d";
        itemSize[]={1,1};
        weight=80;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap_ce3e3e3_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Soap\data\ift_item_barter_household_soap.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ToiletPaper: Inventory_Base
    {
        scope=2;
        displayName="Toilet paper";
        descriptionShort="A roll of clean two-layer delicate toilet paper. The treasure in these dark times.";
        model="ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\IFT_Toiletpaper.p3d";
        itemSize[]={1,1};
        weight=70;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper_ce3e3e3_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Toiletpaper\data\ift_item_barter_household_toiletpaper.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_6STEN140MMilitaryBattery: Inventory_Base
    {
        scope=2;
        displayName="6-STEN-140-M military battery";
        descriptionShort="Tank battery with increased capacity. Milspec electronics.";
        model="ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\IFT_Batterymilitary.p3d";
        itemSize[]={4,2};
        weight=43200;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Batterymilitary\data\ift_item_barter_energy_batterymilitary_materials.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_OFZ30x165mmShell: Inventory_Base
    {
        scope=2;
        displayName="OFZ 30x165mm shell";
        descriptionShort="A 30mm high-explosive fragmentation projectile for a 30mm 2A42 cannon used on armored combat vehicles and helicopters.";
        model="ImportsFromTarkov\IFT_Items\Barter\30mmround\IFT_30mmround.p3d";
        itemSize[]={1,2};
        weight=839;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\30mmround\data\ift_item_barter_other_30mmround_materials.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FP100FilterAbsorber: Inventory_Base
    {
        scope=2;
        displayName="FP-100 filter absorber";
        descriptionShort="The FP-100 filter absorber is designed to clean the polluted air of various industries from the chemical industry, radioactive dust and bacterial (biological) aerosols.";
        model="ImportsFromTarkov\IFT_Items\Barter\Airfilter\IFT_Airfilter.p3d";
        itemSize[]={3,3};
        weight=13000;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Airfilter\data\ift_item_barter_other_airfilter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_HandDrill: Inventory_Base
    {
        scope=2;
        displayName="Hand drill";
        descriptionShort="A rare and old instrument, almost was out of use before the conflict. However, it's especially useful in current times.";
        model="ImportsFromTarkov\IFT_Items\Barter\Handdrill\IFT_Handdrill.p3d";
        itemSize[]={3,2};
        weight=2300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Handdrill\data\ift_item_barter_tools_handdrill.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RoundPliers: Pliers
    {
        scope=2;
        displayName="Round pliers";
        descriptionShort="A tool that allows you to bend wires with different radius.";
        model="ImportsFromTarkov\IFT_Items\Barter\PliersRound\IFT_PliersRound.p3d";
        itemSize[]={1,1};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PressureGauge: Inventory_Base
    {
        scope=2;
        displayName="Pressure gauge";
        descriptionShort="A device for measuring pressure in pipes, tanks and other isolated systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\IFT_Pressuregauge.p3d";
        itemSize[]={2,1};
        weight=800;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_co.paa","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass_ca.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge.rvmat","ImportsFromTarkov\IFT_Items\Barter\Pressuregauge\data\ift_item_barter_building_pressuregauge_glass.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AnalogThermometer: Inventory_Base
    {
        scope=2;
        displayName="Analog thermometer";
        descriptionShort="An analog thermometer designed to measure and control the temperature of liquid materials.";
        model="ImportsFromTarkov\IFT_Items\Barter\Thermometer\IFT_Thermometer.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Thermometer\data\ift_item_barter_building_thermometer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MetalFuelTank: Inventory_Base
    {
        scope=2;
        displayName="Metal fuel tank";
        descriptionShort="A metal fuel tank for liquid flammable materials.";
        model="ImportsFromTarkov\IFT_Items\Barter\Gasoline\IFT_Gasoline.p3d";
        itemSize[]={2,3};
        weight=9250;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Gasoline\data\ift_item_barter_flam_gasoline.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ExpeditionaryFuelTank: Inventory_Base
    {
        scope=2;
        displayName="Expeditionary fuel tank";
        descriptionShort="A plastic lightweight expeditionary canister for fuel.";
        model="ImportsFromTarkov\IFT_Items\Barter\Kerosine\IFT_Kerosine.p3d";
        itemSize[]={2,2};
        weight=5600;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Kerosine\data\ift_item_barter_flam_kerosine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WaterFilter: Inventory_Base
    {
        scope=2;
        displayName="Water filter";
        descriptionShort="A charcoal water filter used both in production in the food industry and at home. Designed to purify water from harmful impurities.";
        model="ImportsFromTarkov\IFT_Items\Barter\Waterfilter\IFT_Waterfilter.p3d";
        itemSize[]={1,2};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Waterfilter\data\ift_item_barter_other_waterfilter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SiliconeTube: Inventory_Base
    {
        scope=2;
        displayName="Silicone tube";
        descriptionShort="A silicone 20mm diameter tube. An indispensable thing in the chemical industry and, in particular, moonshine production.";
        model="ImportsFromTarkov\IFT_Items\Barter\Silicontube\IFT_Silicontube.p3d";
        itemSize[]={1,1};
        weight=220;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Silicontube\data\ift_item_barter_building_silicontube.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DisposableSyringe: Syringe
    {
        scope=2;
        displayName="Disposable syringe";
        descriptionShort="A disposable syringe in individual sterile packaging.";
        model="ImportsFromTarkov\IFT_Items\Barter\Syringe\IFT_Syringe.p3d";
        itemSize[]={1,1};
        weight=60;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1_co.paa","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1.rvmat","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1.rvmat","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1.rvmat","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1.rvmat","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1.rvmat","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_1.rvmat","ImportsFromTarkov\IFT_Items\Barter\Syringe\data\ift_item_barter_medical_syringe_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WeaponParts: Inventory_Base
    {
        scope=2;
        displayName="Weapon parts";
        descriptionShort="Various weapon parts needed for replacing broken parts, or for the production of homemade weapons.";
        model="ImportsFromTarkov\IFT_Items\Barter\Weaponparts\IFT_Weaponparts.p3d";
        itemSize[]={2,1};
        weight=560;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Weaponparts\data\ift_item_barter_other_weaponparts.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GoldSkullRing: Inventory_Base
    {
        scope=2;
        displayName="Gold skull ring";
        descriptionShort="A ring in the shape of a skull, a real attribute of a goon who has reached success.";
        model="ImportsFromTarkov\IFT_Items\Barter\Skullring\IFT_Skullring.p3d";
        itemSize[]={1,1};
        weight=6;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Skullring\data\ift_item_barter_valuable_skullring.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SchamanShampoo: Inventory_Base
    {
        scope=2;
        displayName="Schaman shampoo";
        descriptionShort="The Schaman hair detergent with the smell of melon, barbecue, and bus station.";
        model="ImportsFromTarkov\IFT_Items\Barter\Shampoo\IFT_Shampoo.p3d";
        itemSize[]={1,2};
        weight=450;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Shampoo\data\ift_item_barter_household_shampoo.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MetalCuttingScissors: Inventory_Base
    {
        scope=2;
        displayName="Metal cutting scissors";
        descriptionShort="Special scissors for cutting sheet metal.";
        model="ImportsFromTarkov\IFT_Items\Barter\Metalscissors\IFT_Metalscissors.p3d";
        itemSize[]={1,2};
        weight=890;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_OrtodontoxToothpaste: Inventory_Base
    {
        scope=2;
        displayName="Ortodontox toothpaste";
        descriptionShort="A toothpaste approved by 9 out of 10 dentists. The one dentist who did not approve was clearly out of his mind, since he recommended shoe polish at first.";
        model="ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\IFT_Toothpaste2.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Toothpaste2\data\ift_item_barter_household_toothpaste2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Nippers: Inventory_Base
    {
        scope=2;
        displayName="Nippers";
        descriptionShort="A tool designed for wire cutting.";
        model="ImportsFromTarkov\IFT_Items\Barter\Nippers\IFT_Nippers.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FlatScrewdriverLong: Screwdriver
    {
        scope=2;
        displayName="Flat screwdriver (Long)";
        descriptionShort="A long flathead screwdriver for installation work in hard to reach places.";
        model="ImportsFromTarkov\IFT_Items\Barter\ScrewdriverFlatLong\IFT_ScrewdriverFlatLong.p3d";
        itemSize[]={1,2};
        weight=350;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FlatScrewdriver: Screwdriver
    {
        scope=2;
        displayName="Flat screwdriver";
        descriptionShort="A flathead screwdriver for installation work in hard to reach places.";
        model="ImportsFromTarkov\IFT_Items\Barter\ScrewdriverFlat\IFT_ScrewdriverFlat.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PliersElite\data\ift_instruments_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GunpowderEagle: Inventory_Base
    {
        scope=2;
        displayName="Gunpowder ""Eagle""";
        descriptionShort="A tin with gunpowder. An essential resource for creating cartridges. The main advantage of gunpowder of this brand is its dense composition and the large energy released during combustion.";
        model="ImportsFromTarkov\IFT_Items\Barter\PowderGreen\IFT_PowderGreen.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PowderGreen\data\ift_item_other_powder_d_03.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GunpowderHawk: Inventory_Base
    {
        scope=2;
        displayName="Gunpowder ""Hawk""";
        descriptionShort="A tin with gunpowder. An essential resource for creating cartridges. A rare and high-quality mixture of high-energy ballistic gunpowder with stabilizing components.";
        model="ImportsFromTarkov\IFT_Items\Barter\PowderRed\IFT_PowderRed.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PowderRed\data\ift_item_other_powder_d_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ChristmasTreeOrnamentRed: Inventory_Base
    {
        scope=2;
        displayName="Christmas tree ornament (Red)";
        descriptionShort="A red ornament ball for decorating the Christmas tree.";
        model="ImportsFromTarkov\IFT_Items\Barter\NyballRed\IFT_NyballRed.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\NyballRed\data\ift_item_barter_valuable_nyball_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ChristmasTreeOrnamentSilver: Inventory_Base
    {
        scope=2;
        displayName="Christmas tree ornament (Silver)";
        descriptionShort="A silver ornament ball for decorating the Christmas tree.";
        model="ImportsFromTarkov\IFT_Items\Barter\NyballSilver\IFT_NyballSilver.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\NyballSilver\data\ift_item_barter_valuable_nyball_silver.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ChristmasTreeOrnamentViolet: Inventory_Base
    {
        scope=2;
        displayName="Christmas tree ornament (Violet)";
        descriptionShort="A violet ornament ball for decorating the Christmas tree.";
        model="ImportsFromTarkov\IFT_Items\Barter\NyballViolet\IFT_NyballViolet.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\NyballViolet\data\ift_item_barter_valuable_nyball_violet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GreenBatLithiumBattery: Inventory_Base
    {
        scope=2;
        displayName="GreenBat lithium battery";
        descriptionShort="3.7 volt battery with a nominal capacity of 3400 mAh. Used in lighting and engineering devices.";
        model="ImportsFromTarkov\IFT_Items\Barter\Greenbat\IFT_Greenbat.p3d";
        itemSize[]={1,1};
        weight=43;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Greenbat\data\ift_item_barter_energy_greenbat.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CyclonRechargeableBattery: Inventory_Base
    {
        scope=2;
        displayName="Cyclon rechargeable battery";
        descriptionShort="A special rechargeable battery for industrial and military devices.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cyclon\IFT_Cyclon.p3d";
        itemSize[]={2,1};
        weight=1700;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Cyclon\data\ift_item_barter_energy_cyclon.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Repellent: Inventory_Base
    {
        scope=2;
        displayName="Repellent";
        descriptionShort="An aerosol against mosquitoes, flies, and other small insects.";
        model="ImportsFromTarkov\IFT_Items\Barter\Repellent\IFT_Repellent.p3d";
        itemSize[]={1,2};
        weight=150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Repellent\data\ift_item_barter_household_repellent.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SmokedChimneyDrainCleaner: Inventory_Base
    {
        scope=2;
        displayName="Smoked Chimney drain cleaner";
        descriptionShort="A solution of inorganic alkali, additionally containing active additives. Used for cleaning toilets, pipes and drains.";
        model="ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\IFT_Pipecleaner.p3d";
        itemSize[]={1,2};
        weight=750;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Pipecleaner\data\ift_item_barter_household_pipecleaner.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PackOfChlorine: Inventory_Base
    {
        scope=2;
        displayName="Pack of chlorine";
        descriptionShort="Chlorine lime is a highly hazardous technical mixture of hypochlorite, chloride and calcium hydroxide. Widely used for bleaching and disinfection.";
        model="ImportsFromTarkov\IFT_Items\Barter\Chlorine\IFT_Chlorine.p3d";
        itemSize[]={2,1};
        weight=350;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Chlorine\data\ift_item_barter_household_chlorine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TubeOfPoxeramColdWelding: Inventory_Base
    {
        scope=2;
        displayName="Tube of Poxeram cold welding";
        descriptionShort="An adhesive composition that has a high degree of plasticity. It consists of epoxy resin and is a two-component substance with metal dust.";
        model="ImportsFromTarkov\IFT_Items\Barter\Poxeram\IFT_Poxeram.p3d";
        itemSize[]={1,1};
        weight=20;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Poxeram\data\ift_item_barter_building_poxeram.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_HuntingMatches: Matchbox
    {
        scope=2;
        displayName="Hunting matches";
        descriptionShort="Special hunting matches that burn in the wind and in the water (yeah, for real!). Soviet heritage.";
        model="ImportsFromTarkov\IFT_Items\Barter\Huntermatches\IFT_Huntermatches.p3d";
        itemSize[]={1,1};
        weight=5;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2_co.paa","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2.rvmat","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2.rvmat","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2.rvmat","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2.rvmat","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2.rvmat","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches_2.rvmat","ImportsFromTarkov\IFT_Items\Barter\Huntermatches\data\ift_item_barter_flammable_huntermatches.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SurvLSurvivorLighter: PetrolLighter
    {
        scope=2;
        displayName="SurvL Survivor Lighter";
        descriptionShort="Water- and windproof lighter for survival in difficult conditions. Well, or just for lighting up a cig, you decide, brother.";
        model="ImportsFromTarkov\IFT_Items\Barter\Survlighter\IFT_Survlighter.p3d";
        itemSize[]={1,1};
        weight=60;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Survlighter\data\ift_item_barter_flammable_survlighter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CorduraPolyamideFabric: Inventory_Base
    {
        scope=2;
        displayName="Cordura polyamide fabric";
        descriptionShort="A polyamide fabric, in which due to the special structure of the thread (made from cut and twisted fibers) fourfold resistance to abrasion is achieved compared to plain nylon, also consisting of polyamide. Significantly superior to conventional fabric in tensile strength and abrasion resistance. Used for the manufacture of equipment for various purposes: bags, backpack modular pouches, waist and bag belts, cases for carrying weapons and so on.";
        model="ImportsFromTarkov\IFT_Items\Barter\ClothCordura\IFT_ClothCordura.p3d";
        itemSize[]={2,1};
        weight=110;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothCordura\data\ift_item_barter_other_cloth_cordura.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FleeceFabric: Inventory_Base
    {
        scope=2;
        displayName="Fleece fabric";
        descriptionShort="An insulated lightweight water-repellent fabric for the production of various clothes, both military and civilian.";
        model="ImportsFromTarkov\IFT_Items\Barter\ClothFleece\IFT_ClothFleece.p3d";
        itemSize[]={2,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothFleece\data\ift_item_barter_other_cloth_fleece.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RipstopFabric: Inventory_Base
    {
        scope=2;
        displayName="Ripstop fabric";
        descriptionShort="Ripstop fabrics are woven fabrics, often made of nylon, using a special reinforcing technique that makes them resistant to tearing and ripping. Used for special and military cloth and gear production.";
        model="ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\IFT_ClothRipstop.p3d";
        itemSize[]={2,1};
        weight=90;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothRipstop\data\ift_item_barter_other_cloth_ripstop.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AramidFiberFabric: Inventory_Base
    {
        scope=2;
        displayName="Aramid fiber fabric";
        descriptionShort="Aramid fibers are a class of heat-resistant and strong synthetic fabric. They are used in aerospace and military applications, for ballistic-rated body armor fabric and ballistic composites, in bicycle tires, marine cordage, marine hull reinforcement, and as an asbestos substitute.";
        model="ImportsFromTarkov\IFT_Items\Barter\ClothAramid\IFT_ClothAramid.p3d";
        itemSize[]={2,1};
        weight=140;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ClothAramid\data\ift_item_barter_other_cloth_aramid.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_UZRGMGrenadeFuze: Inventory_Base
    {
        scope=2;
        displayName="UZRGM grenade fuze";
        descriptionShort="UZRGM (Universalny Zapal Ruchnoy Granaty Modernizirovanny - ""Universal Hand Grenade Fuze Modified"") - unlike UZRG, it contains a slow-burned pyrotechnic composition with high combustion stability and an azide detonator capsule in an aluminum sleeve inside the aluminum bushings. A vital component for the production of grenades.";
        model="ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\IFT_UzrgmFuse.p3d";
        itemSize[]={1,1};
        weight=55;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\UzrgmFuse\data\ift_item_barter_other_uzrgm_fuse.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RavenFigurine: Inventory_Base
    {
        scope=2;
        displayName="Raven figurine";
        descriptionShort="A raven figurine made out of rare materials. The word ""Markstrom"" is engraved on the base.";
        model="ImportsFromTarkov\IFT_Items\Barter\Raven\IFT_Raven.p3d";
        itemSize[]={1,2};
        weight=420;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Raven\data\ift_item_barter_valuable_raven.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CanOfDrLupoSCoffeeBeans: Inventory_Base
    {
        scope=2;
        displayName="Can of Dr. Lupo's coffee beans";
        descriptionShort="The famous Dr.Lupo's huge coffee beans. They are humongous! The roasting is as hardcore as possible, definitely will hit hard.";
        model="ImportsFromTarkov\IFT_Items\Barter\Lupo\IFT_Lupo.p3d";
        itemSize[]={1,1};
        weight=600;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo_co.paa","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat","ImportsFromTarkov\IFT_Items\Barter\Lupo\data\ift_item_barter_other_lupo.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_VeritasGuitarPick: Inventory_Base
    {
        scope=2;
        displayName="Veritas guitar pick";
        descriptionShort="A high-quality 0.5mm thick guitar pick with the Veritas logo.";
        model="ImportsFromTarkov\IFT_Items\Barter\Mediator\IFT_Mediator.p3d";
        itemSize[]={1,1};
        weight=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Mediator\data\ift_item_barter_other_mediator.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CanOfThermite: Inventory_Base
    {
        scope=2;
        displayName="Can of thermite";
        descriptionShort="Thermite-based incendiary mixtures are a mixture of aluminum powder and iron oxide. These compounds have a very high combustion temperature and are capable of burning without the presence of oxygen. Thermite has an extremely strong burning effect and is almost impossible to extinguish.";
        model="ImportsFromTarkov\IFT_Items\Barter\Thermite\IFT_Thermite.p3d";
        itemSize[]={1,1};
        weight=650;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Thermite\data\ift_item_barter_flammable_thermite.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RatchetWrench: Wrench
    {
        scope=2;
        displayName="Ratchet wrench";
        descriptionShort="Ratchets are an indispensable tool that every locksmith and mechanic at a service station should have for car maintenance. Allows you to work in a confined space. Has the ability to quickly change working heads. A proper instrument!";
        model="ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\IFT_Ratchetwrench.p3d";
        itemSize[]={1,2};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Ratchetwrench\data\ift_item_barter_tools_ratchetwrench.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TP200TNTBrick: Inventory_Base
    {
        scope=2;
        displayName="TP-200 TNT brick";
        descriptionShort="TP-200 is intended for use as charges in the production of seismic surveys, intermediate detonators when initiating borehole explosive charges, crushing oversized items and performing special blasting operations.";
        model="ImportsFromTarkov\IFT_Items\Barter\Trotil\IFT_Trotil.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Trotil\data\ift_item_barter_flammable_trotil.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_T90MCommanderControlPanel: Inventory_Base
    {
        scope=2;
        displayName="T-90M Commander Control Panel";
        descriptionShort="A tank commander control panel for controlling tank artillery. Allows the control of T-90M main cannon.";
        model="ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\IFT_QuestCommanderControlPanelT90.p3d";
        itemSize[]={2,1};
        weight=2000;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\QuestCommanderControlPanelT90\data\ift_quest_commander_control_panel_t90.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LVNDMARKSRatPoison: Inventory_Base
    {
        scope=2;
        displayName="LVNDMARK's rat poison";
        descriptionShort="A special agent for the extermination of camper rats and small factory rodents. Contains the special CHAD formula.";
        model="ImportsFromTarkov\IFT_Items\Barter\Ratkiller\IFT_Ratkiller.p3d";
        itemSize[]={1,2};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Ratkiller\data\ift_item_barter_ratkiller.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MBTIntegratedNavigationSystem: Inventory_Base
    {
        scope=2;
        displayName="MBT Integrated Navigation System";
        descriptionShort="The central control block of the GALS-D3 navigational complex for T-72 and T-90 tanks.";
        model="ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\IFT_QuestGalsD3.p3d";
        itemSize[]={2,1};
        weight=2000;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\QuestGalsD3\data\ift_quest_gals_d3.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MilitaryCorrugatedTube: Inventory_Base
    {
        scope=2;
        displayName="Military corrugated tube";
        descriptionShort="A military-issued corrugated tube for ventilation systems of military equipment or air purification systems.";
        model="ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\IFT_Hosemilitary.p3d";
        itemSize[]={1,1};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Hosemilitary\data\ift_item_barter_other_hosemilitary_materials.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PipeGripWrench: PipeWrench
    {
        scope=2;
        displayName="Pipe grip wrench";
        descriptionShort="The pipe grip wrench is designed to perform operations on assembly and disassembly of a core or guide set, changing worn bits, screwing/unscrewing casing pipes.";
        model="ImportsFromTarkov\IFT_Items\Barter\Advwrench\IFT_Advwrench.p3d";
        itemSize[]={1,2};
        weight=1500;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench_cd4d4d4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Advwrench\data\ift_item_barter_tools_advwrench.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BulbexCableCutter: Inventory_Base
    {
        scope=2;
        displayName="Bulbex cable cutter";
        descriptionShort="A high-quality lever cable cutting tool. It is used for the installation and laying of cable routes and power lines.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cablecutter\IFT_Cablecutter.p3d";
        itemSize[]={1,2};
        weight=550;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Cablecutter\data\ift_item_barter_tools_cablecutter.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MetalSpareParts: Inventory_Base
    {
        scope=2;
        displayName="Metal spare parts";
        descriptionShort="A set of various metal technical parts, clamps and spacers. Extremely useful items for the repair of various mechanical devices and assemblies.";
        model="ImportsFromTarkov\IFT_Items\Barter\Metalparts\IFT_Metalparts.p3d";
        itemSize[]={1,1};
        weight=450;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Metalparts\data\ift_item_barter_building_metalparts.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SewingKit: SewingKit
    {
        scope=2;
        displayName="Sewing kit";
        descriptionShort="The simple ""Krasavchik"" sewing kit made to patch up clothes or create something new in the fashion world.";
        model="ImportsFromTarkov\IFT_Items\Barter\Sewing\IFT_Sewing.p3d";
        itemSize[]={1,1};
        weight=360;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Sewing\data\ift_item_barter_tools_sewing.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BEARBuddyPlushToy: Inventory_Base
    {
        scope=2;
        displayName="BEAR Buddy plush toy";
        descriptionShort="The ""BEAR Buddy"" toy from a famous Tarkov resident - Annemunition. A very rare collectible!";
        model="ImportsFromTarkov\IFT_Items\Barter\Teddyb\IFT_Teddyb.p3d";
        itemSize[]={2,2};
        weight=380;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb_cd8d8d8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Teddyb\data\ift_item_barter_other_teddyb.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AxelParrotFigurine: Inventory_Base
    {
        scope=2;
        displayName="Axel parrot figurine";
        descriptionShort="A figurine of Axel - the Lab Parrot.";
        model="ImportsFromTarkov\IFT_Items\Barter\Parrot\IFT_Parrot.p3d";
        itemSize[]={1,2};
        weight=330;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot_cd8d8d8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Parrot\data\ift_item_barter_valuable_parrot.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PressPassIssuedForNoiceGuy: Inventory_Base
    {
        scope=2;
        displayName="Press pass (issued for NoiceGuy)";
        descriptionShort="A press pass issued to the famous journalist and reporter of Tarkov - NoiceGuy.";
        model="ImportsFromTarkov\IFT_Items\Barter\BageNg1\IFT_BageNg1.p3d";
        itemSize[]={1,2};
        weight=120;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\BageNg1\data\ift_item_barter_other_bage_ng.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GoldenEgg: Inventory_Base
    {
        scope=2;
        displayName="Golden egg";
        descriptionShort="A golden egg with a ""Meyer"" engraving.";
        model="ImportsFromTarkov\IFT_Items\Barter\Egg\IFT_Egg.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg_ce2e2e2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Egg\data\ift_item_barter_valuable_egg.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CanOfWhiteSalt: Inventory_Base
    {
        scope=2;
        displayName="Can of white salt";
        descriptionShort="Simple edible salt needed for cooking.";
        model="ImportsFromTarkov\IFT_Items\Barter\Salt\IFT_Salt.p3d";
        itemSize[]={1,1};
        weight=320;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt_ce2e2e2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Salt\data\ift_item_barter_household_salt.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BottleOfOLOLOMultivitamins: VitaminBottle
    {
        scope=2;
        displayName="Bottle of OLOLO Multivitamins";
        descriptionShort="A bottle with multivitamins. A demanded item in conditions of reduced immunity.";
        model="ImportsFromTarkov\IFT_Items\Barter\Vitamins\IFT_Vitamins.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Vitamins\data\ift_item_barter_medical_vitamins.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Awl: Inventory_Base
    {
        scope=2;
        displayName="Awl";
        descriptionShort="An Awl. A necessary tool for making clothes.";
        model="ImportsFromTarkov\IFT_Items\Barter\Awl\IFT_Awl.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Awl\data\ift_item_barter_tools_awl.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SetOfFilesMaster: Inventory_Base
    {
        scope=2;
        displayName="Set of files ""Master""";
        descriptionShort="A set of various small files. An indispensable set for every Russian gunsmith to perform the dark magic ritual called ""Napiling"".";
        model="ImportsFromTarkov\IFT_Items\Barter\Files\IFT_Files.p3d";
        itemSize[]={2,2};
        weight=450;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Files\data\ift_item_barter_tools_files.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PackOfArseniyBuckwheat: Inventory_Base
    {
        scope=2;
        displayName="Pack of Arseniy buckwheat";
        descriptionShort="There is nothing more valuable in a difficult time than buckwheat. Granular gold, food of the gods.";
        model="ImportsFromTarkov\IFT_Items\Barter\Grechka\IFT_Grechka.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Grechka\data\ift_item_barter_other_grechka.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AquapepsWaterPurificationTablets: PurificationTablets
    {
        scope=2;
        displayName="Aquapeps water purification tablets";
        descriptionShort="These tablets are used to prepare drinking water potentially contaminated with pathogens.";
        model="ImportsFromTarkov\IFT_Items\Barter\Aquatabs\IFT_Aquatabs.p3d";
        itemSize[]={1,1};
        weight=1100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Aquatabs\data\ift_item_barter_medical_aquatabs.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AGGuitarPick: Inventory_Base
    {
        scope=2;
        displayName="AG guitar pick";
        descriptionShort="A guitar pick with the letters ""AG"" engraved on it.";
        model="ImportsFromTarkov\IFT_Items\Barter\MediatorAg\IFT_MediatorAg.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\MediatorAg\data\ift_item_barter_other_mediator_ag.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FierceBlowSledgehammer: SledgeHammer
    {
        scope=2;
        displayName="Fierce Blow sledgehammer";
        descriptionShort="The ""Fierce Blow"" sledgehammer is used as a hit tool for dismantling various technical and building structures.";
        model="ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\IFT_HultaforsDb5000.p3d";
        itemSize[]={2,5};
        weight=5500;
        itemBehaviour=2;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_c999999_co.paa","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000.rvmat","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000.rvmat","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000.rvmat","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000.rvmat","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000.rvmat","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000.rvmat","ImportsFromTarkov\IFT_Items\Barter\HultaforsDb5000\data\ift_item_barter_hultafors_db5000_lod.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BEAROperativeFigurine: Inventory_Base
    {
        scope=2;
        displayName="BEAR operative figurine";
        descriptionShort="The Tarko collectible figure of a BEAR PMC fighter. This collectible image of a soldier with an MP-155 Ultima perfectly conveys the spirit and willingness of Bears to fight to the end.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\IFT_TarkoBear02.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_bear_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_USECOperativeFigurine: Inventory_Base
    {
        scope=2;
        displayName="USEC operative figurine";
        descriptionShort="The Tarko collectible figure of a USEC PMC fighter. This USEC operative is tough, deadly, and doesn't really speak much Russian.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\IFT_TarkoUsec02.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02_cd1d1d1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoUsec02\data\ift_item_barter_tarko_usec_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CultistFigurine: Inventory_Base
    {
        scope=2;
        displayName="Cultist figurine";
        descriptionShort="The Tarko collectible figure of a local cultist. The craftsman has very meticulously portrayed these hooded unidentified individuals. Particular attention was paid to the unusual knife. Looks like the author had familiarized himself firsthand with the sharpness of its blade.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\IFT_TarkoSectary.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSectary\data\ift_item_barter_tarko_sectary.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PoliticianMutkevichFigurine: Inventory_Base
    {
        scope=2;
        displayName="Politician Mutkevich figurine";
        descriptionShort="The Tarko collectible figure of a politician called Mutkevich. The unknown craftsman was impressed with how the former politician and current fighter of the Arena cleanup crew from is fighting for his life.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\IFT_TarkoScav01.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav01\data\ift_item_barter_tarko_scav_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ScavFigurine: Inventory_Base
    {
        scope=2;
        displayName="Scav figurine";
        descriptionShort="The Tarko collectible figure of a Scav. The unknown craftsman decided to portray a regular representative of the Scavs on Streets of Tarkov. It is unclear what impressed the author more: the memorable hat or how diligently the Scav tried to aim.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\IFT_TarkoScav02.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02_cdddddd_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav02\data\ift_item_barter_tarko_scav_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RyzhyFigurine: Inventory_Base
    {
        scope=2;
        displayName="Ryzhy figurine";
        descriptionShort="The Tarko collectible figure of a Scav called Ryzhy. Having heard of the adventures of the well-known in certain circles Ryzhy, the unknown craftsman created this figurine.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\IFT_TarkoScav03.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav03\data\ift_item_barter_tarko_scav_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DedMorozFigurine: Inventory_Base
    {
        scope=2;
        displayName="Ded Moroz figurine";
        descriptionShort="The Tarko collectible figure of a Ded Moroz. This time, the craftsman portrayed a collective image of one of the Scavs who changes his clothes every Christmas and New Year and gives everyone in the city gifts that he managed to loot during the year. Traditionally, PMC fighters and Scavs do not attack this oddball.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\IFT_TarkoSanta.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa_cececec_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSanta\data\ift_item_barter_tarko_santa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MrKermanSCatHologram: Inventory_Base
    {
        scope=2;
        displayName="Mr Kerman's cat hologram";
        descriptionShort="Greetings from Mr. Kerman.";
        model="ImportsFromTarkov\IFT_Items\Barter\MrKerman\IFT_MrKerman.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2","camo3"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_cc8c8c8_co.paa","",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_head.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_head.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_head.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_head.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_head.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat","ImportsFromTarkov\IFT_Items\Barter\MrKerman\data\ift_item_barter_mr_kerman_head.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LegaMedal: Inventory_Base
    {
        scope=2;
        displayName="Lega Medal";
        descriptionShort="A medal with the Legendary Kill mark. An extremely rare reward for Arena gladiators, which can be earned by completing Ref's hardest challenges.";
        model="ImportsFromTarkov\IFT_Items\Barter\Legendarykill\IFT_Legendarykill.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Legendarykill\data\ift_item_barter_jewelry_legendarykill_matcap.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedEquipmentCrateRare: Inventory_Base
    {
        scope=2;
        displayName="Locked equipment crate (Rare)";
        descriptionShort="A trophy for participating in Arena battles. It contains various equipment to help you survive and kill in the harsh world of Tarkov. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\IFT_ContainerTrackcaseCommon.p3d";
        itemSize[]={4,4};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseCommon\data\ift_item_container_trackcase_common.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DenFigurine: Inventory_Base
    {
        scope=2;
        displayName="Den figurine";
        descriptionShort="A limited edition Tarko figurine of a BEAR PMC operator and Ryzhy's battle buddy. Despite all the hardships, his beard looks surprisingly neat.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\IFT_TarkoBear01.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear01\data\ift_item_barter_tarko_bear_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedValuablesCrateRare: Inventory_Base
    {
        scope=2;
        displayName="Locked valuables crate (Rare)";
        descriptionShort="A trophy for participating in Arena battles. Unlike cash, barter will always be viable, and the contents of this box may be more valuable than a few packs of crunchy paper. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\IFT_ContainerMoneyCommon.p3d";
        itemSize[]={3,2};
        weight=4000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyCommon\data\ift_item_container_money_common.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ReshalaFigurine: Inventory_Base
    {
        scope=2;
        displayName="Reshala figurine";
        descriptionShort="A limited edition Tarko figurine. A lover of expensive watches and golden handguns. Knows how to roundhouse kick. All bark and no bite.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\IFT_TarkoReshala.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala_cd6d6d6_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoReshala\data\ift_item_barter_tarko_reshala.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_KillaFigurine: Inventory_Base
    {
        scope=2;
        displayName="Killa figurine";
        descriptionShort="A limited edition Tarko figurine. Killa loves hardbass, three stripes and is waiting to meet you at the mall. Tarko's swaggiest figure, and whoever said otherwise, has been missing ever since. The figurine is rumored to be made of the same material as his helmet.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\IFT_TarkoKilla.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoKilla\data\ift_item_barter_tarko_killa.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TagillaFigurine: Inventory_Base
    {
        scope=2;
        displayName="Tagilla figurine";
        descriptionShort="A limited edition Tarko figurine. As a child, Tagilla fell into a tub of protein. His welding mask protects him not only from bullets, but also from blood spatter. Many parts of the Polikhim factory are rumored to be forged with his hammer.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\IFT_TarkoTagilla.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTagilla\data\ift_item_barter_tarko_tagilla.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedEquipmentCrateEpic: Inventory_Base
    {
        scope=2;
        displayName="Locked equipment crate (Epic)";
        descriptionShort="A trophy for participating in Arena battles. It contains various equipment to help you survive and kill in the harsh world of Tarkov. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\IFT_ContainerTrackcaseLegendary.p3d";
        itemSize[]={4,4};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseLegendary\data\ift_item_container_trackcase_legendary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedWeaponCrateEpic: Inventory_Base
    {
        scope=2;
        displayName="Locked weapon crate (Epic)";
        descriptionShort="A trophy for participating in Arena battles. Contains ammunition, weapon mods, or even weapons if you're lucky. Everything you need to make your enemies respect you. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\IFT_ContainerWeaponcaseLegendary.p3d";
        itemSize[]={5,2};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseLegendary\data\ift_item_container_weaponcase_legendary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedSupplyCrateEpic: Inventory_Base
    {
        scope=2;
        displayName="Locked supply crate (Epic)";
        descriptionShort="A trophy for participating in Arena battles. Outside the border, the contents of this box can hardly be considered valuable. However, Tarkov has its own notions of value. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\IFT_ContainerJunkboxLegendary.p3d";
        itemSize[]={4,4};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxLegendary\data\ift_item_container_junkbox_legendary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedValuablesCrateEpic: Inventory_Base
    {
        scope=2;
        displayName="Locked valuables crate (Epic)";
        descriptionShort="A trophy for participating in Arena battles. Unlike cash, barter will always be viable, and the contents of this box may be more valuable than a few packs of crunchy paper. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\IFT_ContainerMoneyLegendary.p3d";
        itemSize[]={3,2};
        weight=4000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyLegendary\data\ift_item_container_money_legendary.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedEquipmentCrateCommon: Inventory_Base
    {
        scope=2;
        displayName="Locked equipment crate (Common)";
        descriptionShort="A trophy for participating in Arena battles. It contains various equipment to help you survive and kill in the harsh world of Tarkov. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\IFT_ContainerTrackcaseRare.p3d";
        itemSize[]={4,4};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerTrackcaseRare\data\ift_item_container_trackcase_rare.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedWeaponCrateCommon: Inventory_Base
    {
        scope=2;
        displayName="Locked weapon crate (Common)";
        descriptionShort="A trophy for participating in Arena battles. Contains ammunition, weapon mods, or even weapons if you're lucky. Everything you need to make your enemies respect you. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\IFT_ContainerWeaponcaseRare.p3d";
        itemSize[]={5,2};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseRare\data\ift_item_container_weaponcase_rare.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedSupplyCrateCommon: Inventory_Base
    {
        scope=2;
        displayName="Locked supply crate (Common)";
        descriptionShort="A trophy for participating in Arena battles. Outside the border, the contents of this box can hardly be considered valuable. However, Tarkov has its own notions of value. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\IFT_ContainerJunkboxRare.p3d";
        itemSize[]={4,4};
        weight=10000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxRare\data\ift_item_container_junkbox_rare.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LockedValuablesCrateCommon: Inventory_Base
    {
        scope=2;
        displayName="Locked valuables crate (Common)";
        descriptionShort="A trophy for participating in Arena battles. Unlike cash, barter will always be viable, and the contents of this box may be more valuable than a few packs of crunchy paper. But first, you need to find a way to open this box.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\IFT_ContainerMoneyRare.p3d";
        itemSize[]={3,2};
        weight=4000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerMoneyRare\data\ift_item_container_money_rare.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR_DogtagsBearEod: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="Army dogtags serve the purpose of quickly identifying the wounded and deceased in combat. This one belonged to a BEAR PMC operator that went through the Tarkov hell from the very beginning.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\IFT_DogtagsBearEod.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR_DogtagsBearTue: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="Army dogtags serve the purpose of quickly identifying the wounded and deceased in combat. This one belonged to a BEAR PMC operator that remained loyal to his ideals.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\IFT_DogtagsBearTue.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearTue\data\ift_item_barter_dogtags_bear_tue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagUSEC_DogtagsUsecEod: Inventory_Base
    {
        scope=2;
        displayName="Dogtag USEC";
        descriptionShort="Army dogtags serve the purpose of quickly identifying the wounded and deceased in combat. This one belonged to a USEC PMC operator that went through the Tarkov hell from the very beginning.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecEod\IFT_DogtagsUsecEod.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBearEod\data\ift_item_barter_dogtags_bear_eod.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagUSEC_DogtagsUsecTue: Inventory_Base
    {
        scope=2;
        displayName="Dogtag USEC";
        descriptionShort="Army dogtags serve the purpose of quickly identifying the wounded and deceased in combat. This one belonged to a USEC PMC operator that remained loyal to his ideals.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\IFT_DogtagsUsecTue.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsUsecTue\data\ift_item_barter_dogtags_usec_tue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ChemicalSample: Inventory_Base
    {
        scope=2;
        displayName="Chemical sample";
        descriptionShort="There's no telling what was in the tank container. It looks nasty, and smells even worse. TerraGroup must have used these tanks to store precursors for their research.";
        model="ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\IFT_Chimicalsample.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Chimicalsample\data\ift_item_quest_chimicalsample.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TamatthiKunaiKnifeReplica: Inventory_Base
    {
        scope=2;
        displayName="Tamatthi kunai knife replica";
        descriptionShort="A replica of the Tamatthi ninja knife.";
        model="ImportsFromTarkov\IFT_Items\Barter\Kunai\IFT_Kunai.p3d";
        itemSize[]={1,2};
        weight=438;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai_ce7e7e7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Kunai\data\ift_item_barter_valuable_kunai.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ViibiinSneaker: Inventory_Base
    {
        scope=2;
        displayName="Viibiin sneaker";
        descriptionShort="A single Viibiin brand sneaker. Wonder where the other one is.";
        model="ImportsFromTarkov\IFT_Items\Barter\Sneaker\IFT_Sneaker.p3d";
        itemSize[]={2,1};
        weight=420;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Sneaker\data\ift_item_barter_valuable_sneaker.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_InseqGasPipeWrench: PipeWrench
    {
        scope=2;
        displayName="Inseq gas pipe wrench";
        descriptionShort="An Inseq brand adjustable wrench in a cerulean blue color, reminiscent of the cold depths of the Siberian sky. Combines reliability with functional simplicity.";
        model="ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\IFT_PlumberWrench.p3d";
        itemSize[]={1,2};
        weight=533;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PlumberWrench\data\ift_item_barter_rools_plumber_wrench.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RadarStationSpareParts: Inventory_Base
    {
        scope=2;
        displayName="Radar station spare parts";
        descriptionShort="Some spare parts for radar stations. Probably not useful unless you're an advanced radar specialist PMC. Which you probably aren't.";
        model="ImportsFromTarkov\IFT_Items\Barter\ContainerParls\IFT_ContainerParls.p3d";
        itemSize[]={3,3};
        weight=8000;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerParls\data\ift_item_barter_container_parls.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_KOSAUAVElectronicJammingDevice: Inventory_Base
    {
        scope=2;
        displayName="KOSA UAV electronic jamming device";
        descriptionShort="The device is designed to suppress UAV guidance systems. Helps to reliably protect any facility from airborne attacks.";
        model="ImportsFromTarkov\IFT_Items\Barter\Countermeasure\IFT_Countermeasure.p3d";
        itemSize[]={3,2};
        weight=3000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Countermeasure\data\ift_item_barter_electr_countermeasure.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GARYZONTPortableElectronicWarfareDevice: Inventory_Base
    {
        scope=2;
        displayName="GARY ZONT portable electronic warfare device";
        descriptionShort="The device suppresses satellite navigation system signals within a several kilometers radius. Sometimes these “umbrellas” can be more important than good body armor.";
        model="ImportsFromTarkov\IFT_Items\Barter\GaryZont\IFT_GaryZont.p3d";
        itemSize[]={1,2};
        weight=800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\GaryZont\data\ift_item_barter_electr_gary_zont.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_JarOfPickles: Inventory_Base
    {
        scope=2;
        displayName="Jar of pickles";
        descriptionShort="The jar has been sealed either a few months or a few years ago. There's hardly anyone left in the city who would waste time making fresh pickles.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cucumbers\IFT_Cucumbers.p3d";
        itemSize[]={1,2};
        weight=2000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Cucumbers\data\ift_item_barter_cucumbers.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_OlivierSaladBox: Inventory_Base
    {
        scope=2;
        displayName="Olivier salad box";
        descriptionShort="Even during a military conflict, experienced warriors strive to celebrate the holiday. Olivier salad is the mainstay of the New Year's Eve table.";
        model="ImportsFromTarkov\IFT_Items\Barter\SaladBox\IFT_SaladBox.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\SaladBox\data\ift_item_barter_other_salad_box.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Special40DegreeFuel: Inventory_Base
    {
        scope=2;
        displayName="Special 40-degree fuel";
        descriptionShort="Even gasoline can fail in extreme cold. That is why you have to use something stronger outdoors.";
        model="ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\IFT_ChristmasFuel.p3d";
        itemSize[]={2,2};
        weight=1500;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel_cd4d4d4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ChristmasFuel\data\ift_item_barter_flam_christmas_fuel.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SHYSHKAChristmasTreeLifeExtender: Inventory_Base
    {
        scope=2;
        displayName="SHYSHKA Christmas tree life extender";
        descriptionShort="A special product designed for preserving the cut Christmas trees.";
        model="ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\IFT_TreeLifeExtender.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TreeLifeExtender\data\ift_item_barter_household_tree_life_extender.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR_DogtagsPrestige01: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special army dogtag with rubber sides serving the purpose of quickly identifying the wounded and deceased in combat. An indicator of the PMC operative's status.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\IFT_DogtagsPrestige01.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige01\data\ift_item_barter_dogtags_prestige_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR_DogtagsPrestige02: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Available only to the most experienced PMC operatives.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\IFT_DogtagsPrestige02.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige02\data\ift_item_barter_dogtags_prestige_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ContainerWithSuspiciousSubstance: Inventory_Base
    {
        scope=2;
        displayName="Container with suspicious substance";
        descriptionShort="A chemical container with a thick, murky liquid inside. Only a lunatic like Sanitar would want to study something like this.";
        model="ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\IFT_EventLabyrinthChemContainer.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\EventLabyrinthChemContainer\data\ift_item_quest_event_labyrinth_chem_container.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_NailheadFigurine: Inventory_Base
    {
        scope=2;
        displayName="Nailhead figurine";
        descriptionShort="A limited edition Tarko figurine. What's more strange: the pale skin or the nails stuck in his head? It looks like this poor guy has experienced the full spectrum of human pain.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\IFT_TarkoSpikeMask.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask_ce0e0e0_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_spike_mask.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoSpikeMask\data\ift_item_barter_tarko_stand_02_spike_mask.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PetyaCrookerFigurine: Inventory_Base
    {
        scope=2;
        displayName="Petya Crooker figurine";
        descriptionShort="A limited edition Tarko figurine. A creepy dude with a disfigured face and blades on his arm. Doing Obdolbos would give you nightmares.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\IFT_TarkoDreamKiller.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer_ce0e0e0_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_dream_killer.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoDreamKiller\data\ift_item_barter_tarko_stand_02_dream_killer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_CountBloodsuckerFigurine: Inventory_Base
    {
        scope=2;
        displayName="Count Bloodsucker figurine";
        descriptionShort="A limited edition Tarko figurine. Count Bloodsucker wouldn't have lasted more than a couple days in Tarkov. Sucking blood is cool and all, but does it work against flashbangs and .308?";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\IFT_TarkoBloodLord.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord_ce0e0e0_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_blood_lord.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBloodLord\data\ift_item_barter_tarko_stand_02_blood_lord.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_XenoalienFigurine: Inventory_Base
    {
        scope=2;
        displayName="Xenoalien figurine";
        descriptionShort="A limited edition Tarko figurine. Looks like a monster with a disproportionately elongated head and a double mouth. Totally ""Alien"" (good one) to the Tarko universe.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\IFT_TarkoAlienBeast.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast_ce0e0e0_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_alien_beast.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoAlienBeast\data\ift_item_barter_tarko_stand_02_alien_beast.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PointyGuyFigurine: Inventory_Base
    {
        scope=2;
        displayName="Pointy guy figurine";
        descriptionShort="A limited edition Tarko figurine. This funny little character is wearing something like a pyramid on his head. A character like this could only exist in a fictional world, along with zombies and other monsters.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\IFT_TarkoTriangleFace.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_stand_02_triangle_face.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTriangleFace\data\ift_item_barter_tarko_triangle_face.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TagillaSWeldingMaskZABEYReplica: Inventory_Base
    {
        scope=2;
        displayName="Tagilla's welding mask ""ZABEY"" (Replica)";
        descriptionShort="Judging by this mask, the Labyrinth had severely affected Tagilla's mental state, making him even more unhinged and bloodthirsty. Who thought he could be any more crazy? It seems that this is merely a replica and cannot be worn. The mask was probably created as a souvenir, intended to remind survivors of their encounter with a ruthless killer.";
        model="ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\IFT_EquipmentFacecoverWeldingMinotaur.p3d";
        itemSize[]={2,2};
        weight=1000;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_co.paa","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass_ca.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur.rvmat","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur.rvmat","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur.rvmat","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur.rvmat","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur.rvmat","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur.rvmat","ImportsFromTarkov\IFT_Items\Barter\EquipmentFacecoverWeldingMinotaur\data\ift_facecover_welding_minotaur_glass.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagUSEC_DogtagsPrestige03: Inventory_Base
    {
        scope=2;
        displayName="Dogtag USEC";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. It has an unusual golden tint to it.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\IFT_DogtagsPrestige03.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige03\data\ift_item_barter_dogtags_prestige_03.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagUSEC_DogtagsPrestige04: Inventory_Base
    {
        scope=2;
        displayName="Dogtag USEC";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Not every PMC can get one of these.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\IFT_DogtagsPrestige04.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige04\data\ift_item_barter_dogtags_prestige_04.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PMCOriginsFigurine: Inventory_Base
    {
        scope=2;
        displayName="PMC Origins figurine";
        descriptionShort="This Tarko figurine depicts a very green PMC just setting foot in the city. There must be two more like this one out there somewhere.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\IFT_TarkoPrestige03.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige03\data\ift_item_barter_tarko_prestige_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BDDogtagFerrum: Inventory_Base
    {
        scope=2;
        displayName="BD dogtag •| Ferrum";
        descriptionShort="A Black Division dogtag. This one clearly belonged to a newcomer in their ranks.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\IFT_DogtagsBlackdivisionFerrum.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionFerrum\data\ift_item_barter_dogtags_blackdivision_ferrum.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BDDogtagGreen: Inventory_Base
    {
        scope=2;
        displayName="BD dogtag •|| Green";
        descriptionShort="A Black Division dogtag. Its unusual color and the growing number of markings suggest its owner was a formidable opponent. Then again, you probably figured that out yourself.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\IFT_DogtagsBlackdivisionGreen.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionGreen\data\ift_item_barter_dogtags_blackdivision_green.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MarkedDogtagBEAR: Inventory_Base
    {
        scope=2;
        displayName="Marked dogtag BEAR";
        descriptionShort="A military dogtag covered in tally marks, reminiscent of those used by Black Division. Whether they're paint or blood is up to you to decide.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\IFT_DogtagsBlackdivisionOld.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionOld\data\ift_item_barter_dogtags_blackdivision_old.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BDDogtagRed: Inventory_Base
    {
        scope=2;
        displayName="BD dogtag •||| Red";
        descriptionShort="A Black Division dogtag taken from one of their most formidable fighters. A true battle trophy that's sure to be highly prized.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\IFT_DogtagsBlackdivisionRed.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsBlackdivisionRed\data\ift_item_barter_dogtags_blackdivision_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DoubleDogtagBEAR: Inventory_Base
    {
        scope=2;
        displayName="Double dogtag BEAR";
        descriptionShort="A military dogtag suspiciously similar to a Dutch design from the Second World War. Perfect for vintage enthusiasts.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\IFT_DogtagsDouble.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsDouble\data\ift_item_barter_dogtags_double.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR2: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Worn and battered, yet still holding together. Belongs only to those who lived to see the decisive moment.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\IFT_DogtagsMelted.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsMelted\data\ift_item_barter_dogtags_melted.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR3: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special army dogtag with rubber sides serving the purpose of quickly identifying the wounded and deceased in combat. An indicator of the PMC operative's status. Comes in a unique color.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\IFT_DogtagsPreorder01.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder01\data\ift_item_barter_dogtags_preorder_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR4: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Comes in a unique color.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\IFT_DogtagsPreorder02.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPreorder02\data\ift_item_barter_dogtags_preorder_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR5: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Made to display the owner's special status.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\IFT_DogtagsPrestige05.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige05\data\ift_item_barter_dogtags_prestige_05.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR6: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Only for the most persistent.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\IFT_DogtagsPrestige06.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestige06\data\ift_item_barter_dogtags_prestige_06.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR7: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Made to display the owner's special status. Comes in a unique color.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\IFT_DogtagsPrestigepve01.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve01\data\ift_item_barter_dogtags_prestigepve_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR8: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. This particular variant can be used as a thumb drive.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\IFT_DogtagsPrestigepve02.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve02\data\ift_item_barter_dogtags_prestigepve_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR9: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. This particular variant can be used as a thumb drive. Comes in a unique color.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\IFT_DogtagsPrestigepve03.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve03\data\ift_item_barter_dogtags_prestigepve_03.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR10: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Given only to those who've witnessed the birth of the legend.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\IFT_DogtagsPrestigepve04.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve04\data\ift_item_barter_dogtags_prestigepve_04.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR11: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Available only to the most experienced PMC operatives. Comes in a unique color.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\IFT_DogtagsPrestigepve05.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve05\data\ift_item_barter_dogtags_prestigepve_05.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR12: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A special stainless steel army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Not every PMC can get one of these. Comes in a unique color.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\IFT_DogtagsPrestigepve06.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsPrestigepve06\data\ift_item_barter_dogtags_prestigepve_06.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR13: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="A BEAR PMC dogtag, the owner of which knows firsthand what Tarkov is all about. The notches mark the moments when the fighter lost all he had, but still kept looking for a way to escape from Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\IFT_DogtagsSquare.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsSquare\data\ift_item_barter_dogtags_square.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR14: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="An army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Its owner never sought the reasons behind the conflict, but still managed to survive and escape Tarkov against all odds.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\IFT_DogtagsStory01AndSurvived.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory01AndSurvived\data\ift_item_barter_dogtags_story_01_and_survived.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR15: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="An army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Stained with the blood of its owner, who fell into darkness chasing an easy way out of Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\IFT_DogtagsStory02InTheDarkness.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory02InTheDarkness\data\ift_item_barter_dogtags_story_02_in_the_darkness.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR16: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="An army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. This one carries a bullet hole straight through the center and a scratched-in strand of barbed wire. Even if its owner escaped Tarkov, he couldn’t escape from himself.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\IFT_DogtagsStory03DidntEscapeFromYourself.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory03DidntEscapeFromYourself\data\ift_item_barter_dogtags_story_03_didnt_escape_from_yourself.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DogtagBEAR17: Inventory_Base
    {
        scope=2;
        displayName="Dogtag BEAR";
        descriptionShort="An army dogtag serving the purpose of quickly identifying the wounded and deceased in combat. Its owner shed light on all of TerraGroup’s secrets in Tarkov. The engraving on the tag symbolizes the inevitable downfall of the ruthless corporation.";
        model="ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\IFT_DogtagsStory04ForHumanity.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DogtagsStory04ForHumanity\data\ift_item_barter_dogtags_story_04_for_humanity.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MazoniGoldenDumbbell: Inventory_Base
    {
        scope=2;
        displayName="Mazoni golden dumbbell";
        descriptionShort="A dumbbell from the limited ""Man-Machine"" series by the renowned sports equipment manufacturer. They say this series was inspired by a famous athlete from Kazakhstan.";
        model="ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\IFT_DumbbellGolden.p3d";
        itemSize[]={2,2};
        weight=46000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DumbbellGolden\data\ift_item_barter_dumbbell_golden.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AcesoXpressSemiAutomaticBiochemicalAnaly: Inventory_Base
    {
        scope=2;
        displayName="Aceso Xpress semi-automatic biochemical analyzer";
        descriptionShort="The Aceso Xpress biochemical analyzer is a market leader in medical diagnostics. It can perform analyses of serum, blood plasma, urine, and even cerebrospinal fluid while maintaining full operational autonomy.";
        model="ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\IFT_AcesoXpress.p3d";
        itemSize[]={2,2};
        weight=5100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\AcesoXpress\data\ift_item_barter_electr_aceso_xpress.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_IBXGigachadCryptographicProcessor: Inventory_Base
    {
        scope=2;
        displayName="IBX Gigachad cryptographic processor";
        descriptionShort="The Gigachad cryptoprocessor delivers record-breaking efficiency for complex mathematical computations. Due to its cost and setup complexity, it is typically used only by megacorporations such as TerraGroup at highly critical facilities.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\IFT_Cryptocopro.p3d";
        itemSize[]={2,1};
        weight=3600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Cryptocopro\data\ift_item_barter_electr_cryptocopro.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MementoServerRAMModule: Inventory_Base
    {
        scope=2;
        displayName="Memento Server RAM Module";
        descriptionShort="Server-grade RAM differs from standard memory in bandwidth, long-term stability under continuous operation, and ECC technology capable of automatically correcting minor data errors. These features are unnecessary for personal use but essential in data centers to ensure uninterrupted performance.";
        model="ImportsFromTarkov\IFT_Items\Barter\ServerRam\IFT_ServerRam.p3d";
        itemSize[]={1,1};
        weight=80;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ServerRam\data\ift_item_barter_electr_server_ram.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_AMG10HydraulicFluid: Inventory_Base
    {
        scope=2;
        displayName="AMG-10 hydraulic fluid";
        descriptionShort="Aviation-grade hydraulic oil AMG-10 with excellent viscosity characteristics, designed for use in hydraulic systems of aircraft and ground equipment operating in extreme Arctic conditions. Ensures reliable performance across a wide temperature range from -60°C to +55°C.";
        model="ImportsFromTarkov\IFT_Items\Barter\Amg10\IFT_Amg10.p3d";
        itemSize[]={1,2};
        weight=1800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Amg10\data\ift_item_barter_flam_amg10.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_IcebreakerModelKit: Inventory_Base
    {
        scope=2;
        displayName="Icebreaker model kit";
        descriptionShort="This box contains a complete 1:350 scale model kit of the nuclear icebreaker ""Boreas"".";
        model="ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\IFT_IcebreakerBox.p3d";
        itemSize[]={3,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerBox\data\ift_item_barter_icebreaker_box.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_IcebreakerModel: Inventory_Base
    {
        scope=2;
        displayName="Icebreaker model";
        descriptionShort="Once assembled, the icebreaker brings back even more memories. It might even bring a tear to your eye, but that could be the tear gas. Press the secret button on the model to make it emit green smoke.";
        model="ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\IFT_IcebreakerStatue.p3d";
        itemSize[]={3,2};
        weight=900;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue_ceeeeee_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerStatue\data\ift_item_barter_icebreaker_statue.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_144KORDSSD: Inventory_Base
    {
        scope=2;
        displayName="14-4 KORD SSD";
        descriptionShort="Judging by the label attached to this otherwise ordinary SSD, its contents have yet to be examined by Black Division operatives. Once evaluated and sorted, storage devices like this are assigned to one of the evacuation categories.";
        model="ImportsFromTarkov\IFT_Items\Barter\Bdssd\IFT_Bdssd.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Bdssd\data\ift_item_barter_info_bdssd.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DiaryOfMechanicSFriend: Inventory_Base
    {
        scope=2;
        displayName="Diary of Mechanic's friend";
        descriptionShort="A worn diary that belonged to an old friend of Mechanic.";
        model="ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\IFT_DiaryFriendMechanic.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\DiaryFriendMechanic\data\ift_item_barter_info_diary_friend_mechanic.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DundukFloppyDisk: Inventory_Base
    {
        scope=2;
        displayName="Dunduk floppy disk";
        descriptionShort="Rumor has it that these floppy disks contain all the information needed to survive in Tarkov. What’s unclear is how such a valuable amount of data could fit onto a 1.44 MB disk.";
        model="ImportsFromTarkov\IFT_Items\Barter\Diskette\IFT_Diskette.p3d";
        itemSize[]={1,1};
        weight=140;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Diskette\data\ift_item_barter_info_diskette.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FinancialDocuments: Inventory_Base
    {
        scope=2;
        displayName="Financial documents";
        descriptionShort="Financial reports from TerraGroup and its affiliated companies. There's bound to be plenty of inconsistencies and evidence hidden inside, but are you really willing to spend hours of your life reading dry financial paperwork?  Can be found on:  - Customs - Streets of Tarkov - Interchange";
        model="ImportsFromTarkov\IFT_Items\Barter\Finance\IFT_Finance.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Finance\data\ift_item_barter_info_finance.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_IcebreakerReactorComponent: Inventory_Base
    {
        scope=2;
        displayName="Icebreaker reactor component";
        descriptionShort="A component recovered from the nuclear icebreaker's reactor section.";
        model="ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\IFT_IcebreakerNuclearProp.p3d";
        itemSize[]={2,1};
        weight=1500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\IcebreakerNuclearProp\data\ift_item_barter_info_icebreaker_nuclear_prop.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MedicalDocuments: Inventory_Base
    {
        scope=2;
        displayName="Medical documents";
        descriptionShort="Medical records containing research findings. Many of them are ethically questionable, yet remarkably successful in every other regard. Truth is in the eye of the beholder.  Can be found on:  - The Lab - Ground Zero - The Labyrinth";
        model="ImportsFromTarkov\IFT_Items\Barter\Medicine\IFT_Medicine.p3d";
        itemSize[]={1,2};
        weight=340;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Medicine\data\ift_item_barter_info_medicine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TechnicalDocumentation: Inventory_Base
    {
        scope=2;
        displayName="Technical documentation";
        descriptionShort="Operating manuals for TerraGroup equipment. Essential for anyone who'd rather not lose a few fingers or break machinery worth millions of dollars. Or for anyone looking to make a tidy profit.  Can be found on:  - Shoreline - Woods - Lighthouse";
        model="ImportsFromTarkov\IFT_Items\Barter\Operating\IFT_Operating.p3d";
        itemSize[]={1,2};
        weight=290;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Operating\data\ift_item_barter_info_operating.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PMCPersonnelFiles: Inventory_Base
    {
        scope=2;
        displayName="PMC personnel files";
        descriptionShort="Rumor has it that TerraGroup keeps a personnel file on nearly every PMC operator. Judging by these documents, the rumors are true.  Can be found on:  - Reserve - Lighthouse - Icebreaker";
        model="ImportsFromTarkov\IFT_Items\Barter\Personal\IFT_Personal.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Personal\data\ift_item_barter_info_personal.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ProjectDocumentation: Inventory_Base
    {
        scope=2;
        displayName="Project documentation";
        descriptionShort="Documentation from Tarkov Infraline. The company officially specialized in road construction, but these blueprints clearly have nothing to do with transportation infrastructure.  Can be found on: - Factory - Reserve - Customs";
        model="ImportsFromTarkov\IFT_Items\Barter\Project\IFT_Project.p3d";
        itemSize[]={1,2};
        weight=430;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Project\data\ift_item_barter_info_project.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BlueprintsAndTechnicalDocumentation: Inventory_Base
    {
        scope=2;
        displayName="Blueprints and technical documentation";
        descriptionShort="Blueprints and technical documentation belonging to TerraGroup. For convenience, all of the data has also been backed up onto a disk.  Can be found on:  - Interchange - Factory - The Labyrinth";
        model="ImportsFromTarkov\IFT_Items\Barter\Scheme\IFT_Scheme.p3d";
        itemSize[]={2,2};
        weight=650;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass_ca.paa","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Scheme\data\ift_item_barter_info_scheme.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ClassifiedDocuments: Inventory_Base
    {
        scope=2;
        displayName="Classified documents";
        descriptionShort="Classified information that somehow survived against all odds. Arguably the most valuable thing left in Tarkov.  A unique document that can be used in place of any other document required for the Battle Pass.  Available from the Expansion Hub.";
        model="ImportsFromTarkov\IFT_Items\Barter\Secretdoc\IFT_Secretdoc.p3d";
        itemSize[]={1,2};
        weight=420;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass_ca.paa","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc_glass.rvmat","ImportsFromTarkov\IFT_Items\Barter\Secretdoc\data\ift_item_barter_info_secretdoc.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TestDocumentation: Inventory_Base
    {
        scope=2;
        displayName="Test documentation";
        descriptionShort="Documents detailing tests of various experimental compounds from TerraGroup-controlled laboratories. It's surprising they've managed to remain in Tarkov at all.  Can be found on:  - Shoreline - Woods - Icebreaker";
        model="ImportsFromTarkov\IFT_Items\Barter\Testing\IFT_Testing.p3d";
        itemSize[]={1,2};
        weight=190;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Testing\data\ift_item_barter_info_testing.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_UserDocumentation: Inventory_Base
    {
        scope=2;
        displayName="User documentation";
        descriptionShort="Documentation issued to every new TerraGroup employee upon signing. It contains both useful information and the obligatory, mind-numbing office rules like how to chip in for a coworker's birthday gift.  Can be found on: - Ground Zero - Streets of Tarkov - The Lab";
        model="ImportsFromTarkov\IFT_Items\Barter\User\IFT_User.p3d";
        itemSize[]={1,2};
        weight=260;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\User\data\ift_item_barter_info_user.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SudakTudakMarineRepairKit: Inventory_Base
    {
        scope=2;
        displayName="Sudak-Tudak marine repair kit";
        descriptionShort="Unlike standard repair kits, the Sudak-Tudak marine repair kit includes a wide range of sealants, waterproof adhesives, and patching materials.  It's hard to imagine taking a boat or hovercraft out on open water without one of these.";
        model="ImportsFromTarkov\IFT_Items\Barter\MarineKit\IFT_MarineKit.p3d";
        itemSize[]={2,2};
        weight=4500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\MarineKit\data\ift_item_barter_other_marine_kit.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Tangerine: Inventory_Base
    {
        scope=2;
        displayName="Tangerine";
        descriptionShort="Only a crate of tangerines could be better. But in Tarkov, few are likely to have one.";
        model="ImportsFromTarkov\IFT_Items\Barter\Orange01\IFT_Orange01.p3d";
        itemSize[]={1,1};
        weight=70;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Orange01\data\ift_item_barter_other_orange.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_EverclearTwoStageWaterFilter: Inventory_Base
    {
        scope=2;
        displayName="Everclear two-stage water filter";
        descriptionShort="A professional-grade water filter from Pentaqua. It features two filtration stages, providing not only more thorough water purification but also a service life far beyond what household filters can offer.";
        model="ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\IFT_WaterfilterPentaqua.p3d";
        itemSize[]={2,2};
        weight=4500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\WaterfilterPentaqua\data\ift_item_barter_other_waterfilter_pentaqua.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TwitchDropsPlaque: Inventory_Base
    {
        scope=2;
        displayName="Twitch Drops plaque (Summer 2024)";
        descriptionShort="A commemorative plaque from the summer 2024 Twitch Drops event.";
        model="ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\IFT_PlaqueTwitchDrops2024Summer.p3d";
        itemSize[]={2,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer_cdddddd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\PlaqueTwitchDrops2024Summer\data\ift_item_barter_plaque_twitch_drops_2024_summer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BlackDivisionOperatorFigurine: Inventory_Base
    {
        scope=2;
        displayName="Black Division Operator figurine";
        descriptionShort="This Tarko figurine depicts a BD operator equipped for night raids. Looks like the person who made these figurines ran into one of them in person. And somehow lived to tell the tale.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\IFT_TarkoBlackDivision01.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision01\data\ift_item_barter_tarko_black_division_01.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BlackDivisionTeamLeaderFigurine: Inventory_Base
    {
        scope=2;
        displayName="Black Division Team Leader figurine";
        descriptionShort="This Tarko figurine depicts a Black Division squad leader. A handy visual guide to identifying someone you should avoid at all costs.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\IFT_TarkoBlackDivision02.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBlackDivision02\data\ift_item_barter_tarko_black_division_02.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_BTRFigurine: Inventory_Base
    {
        scope=2;
        displayName="BTR figurine";
        descriptionShort="A collectible figurine from an unknown creator, showcasing the best means of transportation in all of Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\IFT_TarkoBtr.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBtr\data\ift_item_barter_tarko_btr.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_HideoutCatFigurine: Inventory_Base
    {
        scope=2;
        displayName="Hideout Cat figurine";
        descriptionShort="This cat was destined to become part of the Tarko figurine collection.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoCat\IFT_TarkoCat.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoCat\data\ift_item_barter_tarko_cat.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DuckFigurine: Inventory_Base
    {
        scope=2;
        displayName="Duck figurine";
        descriptionShort="A figurine of a duck, ready to face all the challenges of the universe with unwavering resolve.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\IFT_TarkoDuck.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck_ce0e0e0_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoDuck\data\ift_item_barter_tarko_duck.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_ElvisvistaFigurine: Inventory_Base
    {
        scope=2;
        displayName="Elvisvista figurine";
        descriptionShort="The creator of this Tarko figurine depicted someone from the past, when life in Tarkov was calmer. It seems the person was an artist, but that's not certain.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\IFT_TarkoElvisvista.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoElvisvista\data\ift_item_barter_tarko_elvisvista.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FenceFigurine: Inventory_Base
    {
        scope=2;
        displayName="Fence figurine";
        descriptionShort="The limited Tarko figurine is as mysterious as Fence himself.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoFence\IFT_TarkoFence.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoFence\data\ift_item_barter_tarko_fence.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_JaegerFigurine: Inventory_Base
    {
        scope=2;
        displayName="Jaeger figurine";
        descriptionShort="The creator of this figurine captured Jaeger with incredible precision, even conveying the depth of emotion in his eyes.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\IFT_TarkoJaeger.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoJaeger\data\ift_item_barter_tarko_jaeger.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LightkeeperFigurine: Inventory_Base
    {
        scope=2;
        displayName="Lightkeeper figurine";
        descriptionShort="This limited Tarko figurine shows Tarkov’s Gray Cardinal. Some people know what Lightkeeper looks like only thanks to this figurine.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\IFT_TarkoLightkeeper.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoLightkeeper\data\ift_item_barter_tarko_lightkeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MechanicFigurine: Inventory_Base
    {
        scope=2;
        displayName="Mechanic figurine";
        descriptionShort="Even in a Tarko figurine depiction, Mechanic remains a true weapons specialist.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\IFT_TarkoMechanic.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoMechanic\data\ift_item_barter_tarko_mechanic.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PeacekeeperFigurine: Inventory_Base
    {
        scope=2;
        displayName="Peacekeeper figurine";
        descriptionShort="Even as a limited Tarko figurine, Peacekeeper seems ready to help and… no, nevermind, he's still just earning money for himself.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\IFT_TarkoPeacekeeper.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPeacekeeper\data\ift_item_barter_tarko_peacekeeper.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PraporFigurine: Inventory_Base
    {
        scope=2;
        displayName="Prapor figurine";
        descriptionShort="This limited Tarko figurine shows Prapor in his best mood.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\IFT_TarkoPrapor.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrapor\data\ift_item_barter_tarko_prapor.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_HardenedPMCFigurine: Inventory_Base
    {
        scope=2;
        displayName="Hardened PMC figurine";
        descriptionShort="A Tarko figurine depicting a truly seasoned PMC operator who's been around for a while and seen some shit.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\IFT_TarkoPrestige06.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige06\data\ift_item_barter_tarko_prestige_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_EscapeFigurine: Inventory_Base
    {
        scope=2;
        displayName="Escape figurine";
        descriptionShort="A Tarko collectible figurine depicting a PMC operative who went through fire, water and copper pipes.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\IFT_TarkoPrestige09.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestige09\data\ift_item_barter_tarko_prestige_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PMCOriginsFigurine2: Inventory_Base
    {
        scope=2;
        displayName="PMC Origins figurine";
        descriptionShort="This Tarko figurine depicts a PMC operator who's still green, having only just set foot in the city. Tarkov has never seen a figurine in this paint scheme before.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\IFT_TarkoPrestigepve03.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve03\data\ift_item_barter_tarko_prestigepve_03.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PMCHardenedFigurine: Inventory_Base
    {
        scope=2;
        displayName="PMC Hardened figurine";
        descriptionShort="This Tarko figurine depicts a seasoned PMC operator who's seen some shit. Tarkov has never seen a figurine in this paint scheme before.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\IFT_TarkoPrestigepve06.p3d";
        itemSize[]={1,2};
        weight=300;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve06\data\ift_item_barter_tarko_prestigepve_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_PMCEscapeFigurine: Inventory_Base
    {
        scope=2;
        displayName="PMC Escape figurine";
        descriptionShort="This Tarko figurine depicts a PMC operator who's been through fire, water, and everything in between. Tarkov has never seen a figurine in this paint scheme before.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\IFT_TarkoPrestigepve09.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoPrestigepve09\data\ift_item_barter_tarko_prestigepve_09.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RagmanFigurine: Inventory_Base
    {
        scope=2;
        displayName="Ragman figurine";
        descriptionShort="Even as a Tarko figurine, Ragman looks every bit the true businessman.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\IFT_TarkoRagman.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRagman\data\ift_item_barter_tarko_ragman.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RefFigurine: Inventory_Base
    {
        scope=2;
        displayName="Ref figurine";
        descriptionShort="The figurine Ref looks just like the real one, always on the lookout for new fighters for the Arena.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoRef\IFT_TarkoRef.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoRef\data\ift_item_barter_tarko_ref.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MastichinFigurine: Inventory_Base
    {
        scope=2;
        displayName="Mastichin figurine";
        descriptionShort="A limited Tarko figurine depicting a Tarkov resident.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\IFT_TarkoScav06.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06_ce4e4e4_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoScav06\data\ift_item_barter_tarko_scav_06.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_SkierFigurine: Inventory_Base
    {
        scope=2;
        displayName="Skier figurine";
        descriptionShort="The creator of this limited Tarko figurine clearly knows Skier well. Otherwise, how could they capture his character so perfectly?";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\IFT_TarkoSkier.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier_ce2e2e2_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoSkier\data\ift_item_barter_tarko_skier.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_FigurineStand: Inventory_Base
    {
        scope=2;
        displayName="Figurine stand";
        descriptionShort="A display stand for Tarkov figurines.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoStand\IFT_TarkoStand.p3d";
        itemSize[]={2,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WalkingTankFigurine: Inventory_Base
    {
        scope=2;
        displayName="Walking Tank figurine";
        descriptionShort="A Tarko collectible figurine depicting an operative in a special loadout based on the advice from knowledgeable people. Please do not try this loadout at home.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoTank\IFT_TarkoTank.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank_ce0e0e0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTank\data\ift_item_barter_tarko_tank.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TherapistFigurine: Inventory_Base
    {
        scope=2;
        displayName="Therapist figurine";
        descriptionShort="This limited Tarko figurine depicts Therapist, ready to save a few unfortunate souls. Or take your money for questionable medical services.";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\IFT_TarkoTherapist.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist_ce2e2e2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoTherapist\data\ift_item_barter_tarko_therapist.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WedgeFigurine: Inventory_Base
    {
        scope=2;
        displayName="Wedge figurine";
        descriptionShort="This Tarko figurine is a perfect likeness of Wedge, down to the smallest detail. How did the creator get close enough to remember every little thing?";
        model="ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\IFT_TarkoWedge.p3d";
        itemSize[]={1,2};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand_ce9e9e9_co.paa","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge_cd1d1d1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\TarkoBear02\data\ift_item_barter_tarko_stand.rvmat","ImportsFromTarkov\IFT_Items\Barter\TarkoWedge\data\ift_item_barter_tarko_wedge.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LeftHalfOfAPhysicalBitcoin: Inventory_Base
    {
        scope=2;
        displayName="Left half of a Physical Bitcoin";
        descriptionShort="The left half of the physical equivalent of the Bitcoin cryptocurrency. It's unclear who decided to destroy an entire fortune and why.";
        model="ImportsFromTarkov\IFT_Items\Barter\BitcoinPartLeft\IFT_BitcoinPartLeft.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_RightHalfOfAPhysicalBitcoin: Inventory_Base
    {
        scope=2;
        displayName="Right half of a Physical Bitcoin";
        descriptionShort="The right half of the physical equivalent of the Bitcoin cryptocurrency. It's unclear who decided to destroy an entire fortune and why.";
        model="ImportsFromTarkov\IFT_Items\Barter\BitcoinPartRight\IFT_BitcoinPartRight.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\BTC\Data\item_barter_valuable_bitcoin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_DesmondPilakCD: Inventory_Base
    {
        scope=2;
        displayName="DesmondPilak CD";
        descriptionShort="This CD contains a collection of D&B hits by an Oregon DJ who visited Tarkov many times during his tours.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cdcase\IFT_Cdcase.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Cdcase\data\ift_item_barter_valuable_cdcase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_LMKC130ModelAircraft: Inventory_Base
    {
        scope=2;
        displayName="LM KC-130 model aircraft";
        descriptionShort="A miniature model of the transport aircraft used by the U.S. Marine Corps. Rumor has it that one of the USEC operatives in Tarkov previously served in the USMC and flew aboard this very aircraft.";
        model="ImportsFromTarkov\IFT_Items\Barter\Kc130Model\IFT_Kc130Model.p3d";
        itemSize[]={2,2};
        weight=3800;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Kc130Model\data\ift_item_barter_valuable_kc130_model.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_TarCoin: Inventory_Base
    {
        scope=2;
        displayName="TarCoin";
        descriptionShort="A mysterious currency that appeared in Tarkov after the Contract Wars had already begun. The motto stamped on the coin refers to a certain well-known company... A rare item, prized by everyone without exception.";
        model="ImportsFromTarkov\IFT_Items\Barter\Tarcoin\IFT_Tarcoin.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin_c9a9a9a_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Tarcoin\data\ift_item_barter_valuable_tarcoin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_WYCCAxe: Inventory_Base
    {
        scope=2;
        displayName="WYCC axe";
        descriptionShort="A souvenir axe made for the streamer WYCC.";
        model="ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\IFT_Wyccaxe.p3d";
        itemSize[]={1,3};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};