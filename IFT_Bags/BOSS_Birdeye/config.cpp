class CfgPatches 
{
	class IFT_Backpacks_BOSS_Birdeye
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Characters", "DZ_Scripts"};
	};
};

class cfgVehicles 
{
    class IFT_BackPack_Base;
	class IFT_Bag_Boss_BirdEye_Base : IFT_BackPack_Base
    {
        scope = 0;
		displayName = "Mystery Ranch NICE COMM 3 BVS";
		descriptionShort = "The NICE Frame special system for carrying oversized or heavy loads with an installed COMM 3 backpack for carrying radio systems. The COMM 3 main bay is designed for PRC117F or G, PRC119F, 152, or ASIP radios. The Hitchhiker and Daypack lid allows you to carry separate gear if needed. The modular NICE COMM 3 system is ready to adapt to changing tasks. An extremely rare thing, for which a real hunt is conducted in Tarkov.";
		model = "ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\IFT_Boss_Bag_Birdeye_G.p3d";
		itemSize[] = {7, 10};
		quickBarBonus = 2;
		itemsCargoSize[] = {9, 10};
		weight = 1200;
		varWetMax=0.05;
		heatIsolation=0.5;
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3.rvmat"
		};	
		class ClothingTypes {
            male = "ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\IFT_Boss_Bag_Birdeye_M.p3d";
			female = "ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\IFT_Boss_Bag_Birdeye_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3.rvmat"}}
                    };
                };
            };
        };
    };
	class IFT_Bag_Boss_BirdEye: IFT_Bag_Boss_BirdEye_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Bags\BOSS_Birdeye\data\Backpack_Mystery_Ranch_boss3_co.paa"
		};
	};
};
