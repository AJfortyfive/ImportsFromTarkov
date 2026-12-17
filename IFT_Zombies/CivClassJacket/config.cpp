class CfgPatches
{
	class EFZ_Zombie_CivClassJacket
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
	class EFZ_ZmbM_CivClassJacket_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Civilian";
		model="\ImportsFromTarkov\IFT_Zombies\CivClassJacket\EFZ_ZMB_M_CivClassJacket.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_civ_head_1.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Zombie_Pants_civ_classic.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_civ_class_jacket.rvmat"
		};
	};
	class EFZ_ZmbM_CivClassJacket: EFZ_ZmbM_CivClassJacket_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_civ_head_1_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Zombie_Pants_civ_classic_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_civ_class_jacket_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_civ_head_1.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Zombie_Pants_civ_classic.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_civ_class_jacket.rvmat"
		};
	};
};
