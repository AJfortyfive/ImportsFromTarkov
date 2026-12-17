class CfgPatches
{
	class EFZ_Zombie_BEARThermo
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
	class EFZ_ZmbM_BEARThermo_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected PMC";
		model="\ImportsFromTarkov\IFT_Zombies\BEARThermo\EFZ_ZMB_M_BEARThermo.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_bear_head_slava.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_bear_srvv.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_bear_thermo.rvmat"
		};
	};
	class EFZ_ZmbM_BEARThermo: EFZ_ZmbM_BEARThermo_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_bear_head_slava_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_bear_srvv_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_bear_thermo_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_bear_head_slava.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_bear_srvv.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_bear_thermo.rvmat"
		};
	};
};
