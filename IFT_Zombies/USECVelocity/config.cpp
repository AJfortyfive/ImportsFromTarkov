class CfgPatches
{
	class EFZ_Zombie_USECVelocity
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
	class EFZ_ZmbM_USECVelocity_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected PMC";
		model="\ImportsFromTarkov\IFT_Zombies\USECVelocity\EFZ_ZMB_M_USECVelocity.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_usec_head_eric.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_usec_velocity.rvmat"
		};
	};
	class EFZ_ZmbM_USECVelocity: EFZ_ZmbM_USECVelocity_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_usec_head_eric_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_usec_velocity_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_usec_head_eric.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\Pants_usec_CryeAC.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_usec_velocity.rvmat"
		};
	};
};
