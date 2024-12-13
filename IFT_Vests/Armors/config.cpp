class CfgPatches
{
	class IFT_MOD_Vests_Armors
	{
		units[] = {""};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Characters"};
	};
};
class cfgVehicles 
{
	class Clothing;
	class IFT_Vest_Armor_Base : Clothing 
    {
		scope = 0;
		inventorySlot[] = {"Vest"};
		itemInfo[] = {"Clothing", "Vest"};
		weight = 5000;
		itemSize[] = {4, 4};
		repairableWithKits[]={3};
		repairCosts[]={25};
        isBodyArmor = 1;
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
	class IFT_Vest_THORCRV_Base: IFT_Vest_Armor_Base
    {
		scope = 0;
		displayName = "THOR CRV";
		descriptionShort = "TEST";
		model = "ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\IFT_Armor_THORCRV_M.p3d";
		quickBarBonus = 2;
		varWetMax=0.05;
		heatIsolation=0.5;
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\IFT_Armor_THORCRV_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\IFT_Armor_THORCRV_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv.rvmat"}}
                    };
                };
            };
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.3;};
					class Blood{damage=0;};
					class Shock{damage=0.6;};
				};
				class Melee
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
				class Infected
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
				class FragGrenade
				{
					class Health{damage=0.5;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
			};
        };
	};
	class IFT_Vest_THORCRV: IFT_Vest_THORCRV_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\data\thor_crv_co.paa"
		};
	};
};
