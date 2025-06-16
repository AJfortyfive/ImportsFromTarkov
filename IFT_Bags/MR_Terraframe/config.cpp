class CfgPatches 
{
	class IFT_Backpacks_MR_TerraFrame
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Characters", "DZ_Scripts"};
	};
};

class cfgVehicles 
{
	class Clothing;
	class IFT_BP_MRTerraFrame_Base: Clothing 
	{
		scope = 0;
		displayName = "Mystery Ranch TerraFrame";
		descriptionShort = "Extremely versatile full-format load bearing backpack for military use.";
		model = "\ImportsFromTarkov\IFT_Bags\MR_Terraframe\IFT_BP_MR_TerraFrame_G.p3d";
		inventorySlot[] = {"Back"};
		itemInfo[] = {"Clothing", "Back"};
		simulation = "clothing";
		vehicleClass = "Clothing";
		attachments[]=
		{
			"Chemlight",
			"WalkieTalkie",
			"Backpack_1"
		};
		itemSize[] = {7, 10};
		quickBarBonus = 3;
		itemsCargoSize[] = {7, 8};
		weight = 1600;
        varWetMax=0.249;
		heatIsolation=0.7;
		repairableWithKits[] = {5,2};
		repairCosts[] = {30,25};
		soundAttType = "Outdoor";
		randomQuantity = 4;
		canBeDigged = 0;
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe_co.paa"};
		
		class ClothingTypes 
		{
			male = "\ImportsFromTarkov\IFT_Bags\MR_Terraframe\IFT_BP_MR_TerraFrame.p3d";
			female = "\ImportsFromTarkov\IFT_Bags\MR_Terraframe\IFT_BP_MR_TerraFrame.p3d";
		};
		
		class DamageSystem 
		{
			class GlobalHealth 
			{
				class Health 
				{
					hitpoints = 300;
					transferToAttachmentsCoef = 0.5;
					healthLevels[] = 
					{
						{1.0, {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe.rvmat"}}, 
						{0.7, {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe.rvmat"}}, 
						{0.5, {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe.rvmat"}}, 
						{0.3, {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe.rvmat"}}, 
						{0.0, {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe.rvmat"}}
					};
				};
			};
		};
		
		class AnimEvents 
		{
			class SoundWeapon 
			{
				class pickUpItem_Light 
				{
					soundSet = "pickUpBackPack_Plastic_Light_SoundSet";
					id = 796;
				};
				
				class pickUpItem 
				{
					soundSet = "pickUpBackPack_Plastic_SoundSet";
					id = 797;
				};
				
				class drop 
				{
					soundset = "taloonbag_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	
	class IFT_BP_MRTerraFrame : IFT_BP_MRTerraFrame_Base 
	{
		scope = 2;
		hiddenSelectionsTextures[] = {"ImportsFromTarkov\IFT_Bags\MR_Terraframe\data\item_equipment_backpack_mr_terraframe_co.paa"};
	};
};
