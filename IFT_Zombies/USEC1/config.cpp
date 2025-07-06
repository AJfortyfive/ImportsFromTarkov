class CfgPatches
{
	class EFZ_Zombie_USEC1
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
    class EFZ_ZmbM_USEC1_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected PMC";
		model="\ImportsFromTarkov\IFT_Zombies\USEC1\EFZ_ZMB_M_USEC1.p3d";
		hiddenSelections[]=
		{
			"camo_head",
            "camo_pants",
            "camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_USEC_head_2.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_usec_ac_cry.rvmat"
		};
	};
	class EFZ_ZmbM_USEC1: EFZ_ZmbM_USEC1_Base
	{
		scope=2;
        hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_USEC_head_2_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_usec_ac_cry_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_USEC_head_2.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_usec_ac_cry.rvmat"
		};
	};
};