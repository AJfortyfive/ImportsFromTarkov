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
		descriptionShort = "The THOR Concealable Reinforced Vest enables the overt or covert carrying of soft ballistic panels providing 360 degrees protection against high-speed fragments and handgun ammunition. Adding hard ballistic plates enables protection against rifle ammunition for the vital organs. The ergonomic shape of the soft ballistic panels and the position of the back plate combined with the integrated lumbar support belt provides comfort and stability close to the body’s center of mass. Manufactured by NFM.";
		model = "ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\IFT_Armor_THORCRV_G.p3d";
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
			female = "ImportsFromTarkov\IFT_Vests\Armors\THOR_CRV\IFT_Armor_THORCRV_F.p3d";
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
					class Health{damage=0.17;};
					class Blood{damage=0;};
					class Shock{damage=0.17;};
				};
				class Melee
				{
					class Health{damage=0.2;};
					class Blood{damage=0;};
					class Shock{damage=0.2;};
				};
				class Infected
				{
					class Health{damage=0.2;};
					class Blood{damage=0;};
					class Shock{damage=0.2;};
				};
				class FragGrenade
				{
					class Health{damage=0.3;};
					class Blood{damage=0;};
					class Shock{damage=0.2;};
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
	class IFT_Vest_HPC_Base: IFT_Vest_Armor_Base
    {
		scope = 0;
		displayName = "Hexatac PlateCarrier";
		descriptionShort = "A plate carrier by Hexatac. A minimalistic version designed to be used with chest rigs. MultiCam Black version.";
		model = "ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\IFT_Vest_Armor_HPC_G.p3d";
		quickBarBonus = 2;
		varWetMax=0.05;
		heatIsolation=0.5;
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\IFT_Vest_Armor_HPC_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\IFT_Vest_Armor_HPC_F.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC.rvmat"}}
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
	class IFT_Vest_HPC: IFT_Vest_HPC_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\HexatacHPC\data\Armor_HEXATAC_HPC_co.paa"
		};
	};
	class IFT_Vest_LBTSlick_Base: IFT_Vest_Armor_Base
    {
		scope = 0;
		displayName = "LBT6094 Slick";
		descriptionShort = "A simple yet effective plate carrier by London Bridge Trading company. The most minimalistic design intended for use with chest rigs. Comes in black, coyote tan and olive drab.";
		model = "ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\IFT_Vest_Armor_Slick_G.p3d";
		quickBarBonus = 2;
		varWetMax=0.05;
		heatIsolation=0.5;
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\ar_slick.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\IFT_Vest_Armor_Slick_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\IFT_Vest_Armor_Slick_F.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\ar_slick.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\ar_slick.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\ar_slick.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\ar_slick.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\ar_slick.rvmat"}}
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
	class IFT_Vest_LBTSlick_Tan: IFT_Vest_LBTSlick_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\item_equipment_armor_slick_tan_co.paa"
		};
	};
	class IFT_Vest_LBTSlick_Olive: IFT_Vest_LBTSlick_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\item_equipment_armor_slick_olive_co.paa"
		};
	};
	class IFT_Vest_LBTSlick_Black: IFT_Vest_LBTSlick_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\Armors\LBT6094Slick\data\item_equipment_armor_slick_black_co.paa"
		};
	};
};
