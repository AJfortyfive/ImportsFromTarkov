class CfgPatches
{
	class EFZ_Zombie_ScavRainparka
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
	class EFZ_ZmbM_ScavRainparka_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Scav";
		model="\ImportsFromTarkov\IFT_Zombies\ScavRainparka\EFZ_ZMB_M_ScavRainparka.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_feldparka.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_rainparka.rvmat"
		};
	};
	class EFZ_ZmbM_ScavRainparka: EFZ_ZmbM_ScavRainparka_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_2_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_feldparka_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_rainparka_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_feldparka.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_rainparka.rvmat"
		};
	};
};
