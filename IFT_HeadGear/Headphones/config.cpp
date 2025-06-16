class CfgPatches
{
	class IFT_MOD_Headgear_HeadPhones
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters"
		};
	};
};
class CfgVehicles
{
	class Clothing;
	class IFT_HeadPhones_Base: Clothing
	{
        scope=0;
		inventorySlot[]=
		{
			"Headgear",
            "Slot_IFT_HeadPhones"
		};
		vehicleClass="Clothing";
		simulation="clothing";
		itemInfo[]=
		{
			"Clothing",
			"Headgear"
		};
        itemSize[]={2,2};
		weight=10;
		varWetMax=1;
		heatIsolation=0.9;
		noNVStrap=0;
        noMask=0;
		noHelmet=0;
		noEyewear=0;
		repairableWithKits[]={5,2};
		repairCosts[]={30,25};
		headSelectionsToHide[]=
		{
			"Clipping_baseballcap"
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet="Shirt_pickup_SoundSet";
					id=797;
				};
				class drop
				{
					soundset="Shirt_drop_SoundSet";
					id=898;
				};
			};
		};
	};
	class IFT_HP_Comtac2_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="Peltor ComTac II";
		descriptionShort="The ComTac II amplifies low-level sounds while suppressing impulse noises. Water resistant for outdoor usage. Manufactured by Peltor.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\IFT_Comtac2_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\data\item_equipment_headset_comtacII.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\data\item_equipment_headset_comtacII.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\data\item_equipment_headset_comtacII.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\data\item_equipment_headset_comtacII.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\data\item_equipment_headset_comtacII.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\IFT_Comtac2_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\IFT_Comtac2_F.p3d";
		};
	};
	class IFT_HP_Comtac2_OD: IFT_HP_Comtac2_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac2\data\item_equipment_headset_comtacII_co.paa"
		};
	};
	class IFT_HP_Comtac4_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="Peltor ComTac IV Hybrid";
		descriptionShort="The ComTac IV Hybrid Communication Headset is designed to help reduce exposure to hazardous levels of noise, improve situational awareness and at the same time enable two-way radio communication in noisy environments. The headset's electronics are contained completely inside the headset housing, eliminating the need for a large, heavy external radio control box. The headband mechanically stabilizes the headset to help relieve issues of earplugs dislodging from cable snags and body movement. Designed for comfortable use with a ballistic helmet.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\IFT_Comtac4_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\data\headset_peltor_compact_4.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\data\headset_peltor_compact_4.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\data\headset_peltor_compact_4.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\data\headset_peltor_compact_4.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\data\headset_peltor_compact_4.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\IFT_Comtac4_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\IFT_Comtac4_F.p3d";
		};
	};
	class IFT_HP_Comtac4_CB: IFT_HP_Comtac4_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\Comtac4\data\headset_peltor_compact_4_co.paa"
		};
	};
	class IFT_HP_GSH01_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="GSH01";
		descriptionShort="The GSSh-01 headset is used in the Russian Ratnik military gear set.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\IFT_GSH01_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\data\headset_gsh01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\data\headset_gsh01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\data\headset_gsh01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\data\headset_gsh01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\data\headset_gsh01.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\IFT_GSH01_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\IFT_GSH01_F.p3d";
		};
	};
	class IFT_HP_GSH01: IFT_HP_GSH01_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\GSH01\data\headset_gsh01_co.paa"
		};
	};
	class IFT_HP_M32_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="Earmor M32";
		descriptionShort="The EARMOR M32 is an activated electronic communication hearing protector, ideal for tactical use. Manufactured by OPSMEN.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\M32\IFT_M32_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\M32\data\item_equipment_headset_m32.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\M32\data\item_equipment_headset_m32.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\M32\data\item_equipment_headset_m32.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\M32\data\item_equipment_headset_m32.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\M32\data\item_equipment_headset_m32.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\M32\IFT_M32_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\M32\IFT_M32_F.p3d";
		};
	};
	class IFT_HP_M32: IFT_HP_M32_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\M32\data\item_equipment_headset_m32_co.paa"
		};
	};
	class IFT_HP_MSASordin_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="MSA Sordin";
		descriptionShort="The Sordin Supreme PRO-X/L headset amplifies low-level sounds while suppressing impulse noises. Water resistant for outdoor usage.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\IFT_MSA_Sordin_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\data\headphones_msa.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\data\headphones_msa.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\data\headphones_msa.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\data\headphones_msa.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\data\headphones_msa.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\IFT_MSA_Sordin.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\IFT_MSA_Sordin.p3d";
		};
	};
	class IFT_HP_MSASordin: IFT_HP_MSASordin_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\MSA_Sordin\data\headphones_msa_co.paa"
		};
	};
	class IFT_HP_Tac_Sport_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="Tactical Sport";
		descriptionShort="The Peltor Tactical Sport electronic earmuff uses digital chip technology. It gives users fast shutoff and recovery time while helping protect ears from dangerous impulse noises, such as gunfire. Sound amplification allows the user to hear low-level sounds, including range commands and conversation.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\IFT_Tactical_Sport_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\data\item_equipment_headset_tactical_sport.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\data\item_equipment_headset_tactical_sport.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\data\item_equipment_headset_tactical_sport.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\data\item_equipment_headset_tactical_sport.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\data\item_equipment_headset_tactical_sport.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\IFT_Tactical_Sport_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\IFT_Tactical_Sport_F.p3d";
		};
	};
	class IFT_HP_Tac_Sport: IFT_HP_Tac_Sport_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\Tactical_Sport\data\item_equipment_headset_tactical_sport_co.paa"
		};
	};
	class IFT_HP_WalkerRazor_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="Walkers Razor";
		descriptionShort="The Razor electronic ear muffs feature an ultra low-profile design and a rubberized coating for additional durability and comfort, also providing optimal hearing protection. Manufactured by Walker's.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\IFT_WalkerRazor.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\data\headset_walkers_razor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\data\headset_walkers_razor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\data\headset_walkers_razor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\data\headset_walkers_razor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\data\headset_walkers_razor.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\IFT_WalkerRazor_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\IFT_WalkerRazor_F.p3d";
		};
	};
	class IFT_HP_WalkerRazor: IFT_HP_WalkerRazor_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\WalkerRazor\data\headset_walkers_razor_co.paa"
		};
	};
	class IFT_HP_XCEL_Base: IFT_HeadPhones_Base
	{
        scope=0;
		displayName="XCEL";
		descriptionShort="Active hearing protection with optimum electronic processing of ambient sounds without unnecessary distortion.";
		model="\ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\IFT_XCEL_G.p3d";
		hiddenSelections[]=
		{
			"camo"
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\data\item_equipment_headset_xcel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\data\item_equipment_headset_xcel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\data\item_equipment_headset_xcel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\data\item_equipment_headset_xcel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\data\item_equipment_headset_xcel.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\IFT_XCEL.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\IFT_XCEL.p3d";
		};
	};
	class IFT_HP_XCEL: IFT_HP_XCEL_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Headphones\XCEL\data\item_equipment_headset_xcel_co.paa"
		};
	};
};