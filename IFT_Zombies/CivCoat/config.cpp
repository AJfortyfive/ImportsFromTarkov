class CfgPatches
{
	class EFZ_Zombie_CivCoat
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
	class EFZ_ZmbM_CivCoat_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Civilian";
		model="\ImportsFromTarkov\IFT_Zombies\CivCoat\EFZ_ZMB_M_CivCoat.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_civ_head_2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_slim.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_civ_coat.rvmat"
		};
	};
	class EFZ_ZmbM_CivCoat: EFZ_ZmbM_CivCoat_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_civ_head_2_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_slim_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_civ_coat_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_civ_head_2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_slim.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_civ_coat.rvmat"
		};
	};
};
