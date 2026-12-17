class CfgPatches
{
	class EFZ_Zombie_USECSoftshell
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
	class EFZ_ZmbM_USECSoftshell_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected PMC";
		model="\ImportsFromTarkov\IFT_Zombies\USECSoftshell\EFZ_ZMB_M_USECSoftshell.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_usec_head_6.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_usec_carinthia_softshell.rvmat"
		};
	};
	class EFZ_ZmbM_USECSoftshell: EFZ_ZmbM_USECSoftshell_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_usec_head_6_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_usec_carinthia_softshell_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_usec_head_6.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_usec_carinthia_softshell.rvmat"
		};
	};
};
