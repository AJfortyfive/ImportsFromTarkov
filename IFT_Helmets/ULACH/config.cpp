class CfgPatches
{
	class IFT_MOD_Helmets_ULACH
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters","DZ_Characters_Headgear"
		};
	};
};
class CfgVehicles
{
	class Clothing;
	class IFT_Helmet_ULACH_Base: Clothing
	{
		scope=0;
		displayName="ULACH (Black)";
		descriptionShort="A combat helmet with the ears and back of the head protection, manufactured by HighCom. Does not feature any additional mounts. Black version.";
		model="\ImportsFromTarkov\IFT_Helmets\ULACH\IFT_ULACH_G.p3d";
		repairableWithKits[]={8};
		repairCosts[]={25};
		inventorySlot[]=
		{
			"Headgear"
		};
		simulation="clothing";
		vehicleClass="Clothing";
		itemInfo[]=
		{
			"Clothing",
			"Headgear"
		};
		rotationFlags=2;
		weight=1000;
		itemSize[]={4,3};
		noNVStrap=1;
        noMask=0;
		noHelmet=0;
		noEyewear=0;
		varWetMax=0.249;
		heatIsolation=0.25;
		visibilityModifier=0.94999999;
		headSelectionsToHide[]=
		{
			"Clipping_Mich2001"
		};
		hiddenSelections[]=
		{
			"camo"
		};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH.rvmat"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=300;
					healthLevels[]=
					{
                        {1.0,{"ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH.rvmat"}},
						{0.7,{"ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH.rvmat"}},
						{0.5,{"ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH.rvmat"}},
						{0.3,{"ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH.rvmat"}},
						{0.0,{"ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH.rvmat"}}
					};
				};
			};
			class GlobalArmor
			{
				class Projectile
				{
					class Health
					{
						damage=0.25;
					};
					class Blood
					{
						damage=0;
					};
					class Shock
					{
						damage=0.5;
					};
				};
				class Melee
				{
					class Health
					{
						damage=0.55000001;
					};
					class Blood
					{
						damage=0;
					};
					class Shock
					{
						damage=0.5;
					};
				};
				class Infected
				{
					class Health
					{
						damage=0.55000001;
					};
					class Blood
					{
						damage=0;
					};
					class Shock
					{
						damage=0.5;
					};
				};
				class FragGrenade
				{
					class Health
					{
						damage=0.5;
					};
					class Blood
					{
						damage=0;
					};
					class Shock
					{
						damage=0.25999999;
					};
				};
			};
		};
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Helmets\ULACH\IFT_ULACH_M.p3d";
			female="\ImportsFromTarkov\IFT_Helmets\ULACH\IFT_ULACH_F.p3d";
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet="pickUpPot_SoundSet";
					id=797;
				};
				class drop
				{
					soundset="BallisticHelmet_drop_SoundSet";
					id=898;
				};
			};
		};
	};
	class IFT_Helmet_ULACH_Black: IFT_Helmet_ULACH_Base
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH_black_co.paa"
        };
	};
	class IFT_Helmet_ULACH_Tan: IFT_Helmet_ULACH_Base
	{
		scope = 2;
        displayName="ULACH (Tan)";
		descriptionShort="A combat helmet with the ears and back of the head protection, manufactured by HighCom. Does not feature any additional mounts. Desert Tan version.";
		hiddenSelectionsTextures[] = 
        {
            "ImportsFromTarkov\IFT_Helmets\ULACH\data\item_equipment_helmet_ULACH_tan_co.paa"
        };
	};
};