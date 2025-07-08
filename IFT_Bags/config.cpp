class CfgPatches 
{
	class IFT_MOD_Bags
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Scripts", "DZ_Data", "DZ_Characters"};
	};
};
class cfgVehicles 
{
	class Clothing;
	class IFT_BackPack_Base : Clothing 
    {
		scope = 0;
		inventorySlot[] = {"Back"};
		itemInfo[] = {"Clothing", "Back"};
		repairableWithKits[] = {5,2};
		repairCosts[] = {30,25};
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
};