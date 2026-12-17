class CfgPatches
{
	class EFZ_Zombie_ScavVictory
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
	class EFZ_ZmbM_ScavVictory_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Scav";
		model="\ImportsFromTarkov\IFT_Zombies\ScavVictory\EFZ_ZMB_M_ScavVictory.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_drozd.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_wild_scavelite.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_victory.rvmat"
		};
	};
	class EFZ_ZmbM_ScavVictory: EFZ_ZmbM_ScavVictory_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_drozd_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_wild_scavelite_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_victory_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_wild_head_drozd.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_wild_scavelite.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_wild_victory.rvmat"
		};
	};
};
