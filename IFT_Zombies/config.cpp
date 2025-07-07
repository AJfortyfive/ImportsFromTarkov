class CfgPatches
{
	class EFZ_Characters
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters",
            "DZ_Characters_Zombies",
			"IFT_Data",
			"IFT_MOD_Scripts"
		};
	};
};
class CfgVehicles
{
	class DayZInfected;
	class ZombieBase : DayZInfected
	{
		attachments[]=
		{
			"Vest", 
			"Slot_IFT_ChestRig", 
			"Mask", 
			"Back", 
			"Headgear", 
			"Slot_IFT_HeadPhones", 
			"Eyewear", 
			"Pistol"
		};
        class InventoryEquipment
		{
			playerSlots[]=
			{
				"Slot_Vest", 
				"Slot_IFT_ChestRig", 
				"Slot_Mask", 
				"Slot_Back", 
				"Slot_Headgear", 
				"Slot_IFT_HeadPhones", 
				"Slot_Eyewear", 
				"Slot_Pistol"
			};
        };
	};
	class ZmbM_usSoldier_normal_Base;
	class EFZ_ZmbM_Base : ZmbM_usSoldier_normal_Base {};
};