class CfgPatches
{
	class EFZ_Zombie_ScavYellowcoat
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
	class EFZ_ZmbM_ScavYellowcoat_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Scav";
		model="\ImportsFromTarkov\IFT_Zombies\ScavYellowcoat\EFZ_ZMB_M_ScavYellowcoat.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_3.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_yellowcoat.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_yellowcoat.rvmat"
		};
	};
	class EFZ_ZmbM_ScavYellowcoat: EFZ_ZmbM_ScavYellowcoat_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_3_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_yellowcoat_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_yellowcoat_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_3.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_wild_yellowcoat.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_yellowcoat.rvmat"
		};
	};
};
