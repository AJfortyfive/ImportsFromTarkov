class CfgPatches
{
	class IFT_Items_Barter
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Consumables", "DZ_Vehicles_Parts"};
	};
};
class CfgVehicles
{
    class Inventory_Base;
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
};