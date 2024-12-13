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
};