class CfgPatches
{
	class EFZ_Zombie_BDOperator2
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
	class EFZ_ZmbM_BDOperator2_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Black Division";
		model="\ImportsFromTarkov\IFT_Zombies\BDOperator2\EFZ_ZMB_M_BDOperator2.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_usec_eric.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_operator_bd2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_operator_bd2.rvmat"
		};
	};
	class EFZ_ZmbM_BDOperator2: EFZ_ZmbM_BDOperator2_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_usec_eric_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_operator_bd2_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_operator_bd2_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_usec_eric.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_operator_bd2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_operator_bd2.rvmat"
		};
	};
};
