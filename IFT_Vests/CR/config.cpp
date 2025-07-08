class CfgPatches
{
	class IFT_MOD_Vests_Chestrigs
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
	class IFT_ChestRig_Base : Clothing 
    {
		scope = 0;
		inventorySlot[] = {"Slot_IFT_ChestRig"};
		itemInfo[] = {"Clothing", "Vest"};
		weight = 5000;
		itemSize[] = {4, 4};
		repairableWithKits[]={3};
		repairCosts[]={25};
        simpleHiddenSelections[] = {"selection_body","selection_armor"};
        isChestRig = 1;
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
	class IFT_CR_Thunderbolt_Base: IFT_ChestRig_Base
    {
		scope = 0;
		displayName = "DA Thunderbolt CR";
		descriptionShort = "The Thunderbolt fixed chest rig, containing all the basic utility pouches you'd need. Manufactured by Direct Action.";
		model = "ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\IFT_CR_Thunderbolt_G.p3d";
		quickBarBonus = 2;
		varWetMax=0.05;
		heatIsolation=0.5;
		itemSize[] = {4, 4};
		itemsCargoSize[] = {4, 4};
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\IFT_CR_Thunderbolt_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\IFT_CR_Thunderbolt_F.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt.rvmat"}}
                    };
                };
            };
        };
	};
	class IFT_CR_Thunderbolt: IFT_CR_Thunderbolt_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\CR\Thunderbolt\data\rig_thunderbolt_co.paa"
		};
	};
	class IFT_CR_LBT1961A_Base: IFT_ChestRig_Base
    {
		scope = 0;
		displayName = "LBT-1961A CR";
		descriptionShort = "A tactical load-bearing system designed to carry magazines, grenades and special equipment, while using low-profile body armor. Manufactured by London Bridge Trading.";
		model = "ImportsFromTarkov\IFT_Vests\CR\LBT1961A\IFT_CR_LBT1961A_G.p3d";
		quickBarBonus = 2;
		varWetMax=0.05;
		heatIsolation=0.5;
		itemSize[] = {4, 4};
		itemsCargoSize[] = {6, 3};
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\CR\LBT1961A\IFT_CR_LBT1961A_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\CR\LBT1961A\IFT_CR_LBT1961A_F.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing.rvmat"}}
                    };
                };
            };
        };
	};
	class IFT_CR_LBT1961A: IFT_CR_LBT1961A_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\CR\LBT1961A\data\item_equipment_rig_bearing_co.paa"
		};
	};
};