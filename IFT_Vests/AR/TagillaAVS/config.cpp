class CfgPatches 
{
	class IFT_MOD_Vests_TagillaAVS
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Characters", "DZ_Scripts","DZ_Characters_Vests"};
	};
};

class cfgVehicles 
{
	class Clothing;
	class IFT_Vest_TagillaAVS_Base : Clothing 
    {
		scope = 0;
		displayName = "Crye Precision LV-MBAV";
		descriptionShort = "Adopted by US-SOCOM and designated LV-MBAV, this carrier accepts MBAV soft inserts and provides a lightweight streamlined system for low-visibility applications.";
		model = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
		attachments[] = {};
		inventorySlot[] = {"Vest"};
		itemInfo[] = {"Clothing", "Vest"};
		quickBarBonus = 2;
		weight = 5000;
		itemSize[] = {4, 5};
		varWetMax=0.05;
		heatIsolation=0.5;
		repairableWithKits[]={3};
		repairCosts[]={25};
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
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
						
						{
							1.0,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
							}
						},
						
						{
							0.7,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
							}
						},
						
						{
							0.5,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
							}
						},
						
						{
							0.3,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
							}
						},
						
						{
							0.0,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
							}
						}
					};
				};
			};
			class GlobalArmor
			{
				class Projectile
				{
					class Health
					{
						damage=0.3;
					};
					class Blood
					{
						damage=0;
					};
					class Shock
					{
						damage=0.6;
					};
				};
				class Melee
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
						damage=0.25;
					};
				};
				class Infected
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
						damage=0.25;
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
						damage=0.25;
					};
				};
			};
		};
		class AnimEvents 
        {
			class SoundWeapon 
            {
				class pickUpItem 
                {
					soundSet = "SmershVest_pickup_SoundSet";
					id = 797;
				};
				
				class drop {
					soundset = "SmershVest_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	class IFT_Vest_TagillaAVS: IFT_Vest_TagillaAVS_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla_co.paa"
		};
	};
};
