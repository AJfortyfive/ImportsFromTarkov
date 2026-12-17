class CfgPatches
{
	class EFZ_Zombie_ScavBomber
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters",
			"DZ_Characters_Zombies",
			"EFZ_Characters"
		};
	};
};
class CfgVehicles
{
	class EFZ_ZmbM_Base;
	class EFZ_ZmbM_ScavBomber_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Scav";
		model="\ImportsFromTarkov\IFT_Zombies\ScavBomber\EFZ_ZMB_M_ScavBomber.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_misha.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_bomber.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_bomber.rvmat"
		};
	};
	class EFZ_ZmbM_ScavBomber: EFZ_ZmbM_ScavBomber_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_misha_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_bomber_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_bomber_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_misha.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_bomber.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_bomber.rvmat"
		};
	};
};
