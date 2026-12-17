class CfgPatches
{
	class EFZ_Zombie_BEARTelnik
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
	class EFZ_ZmbM_BEARTelnik_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected PMC";
		model="\ImportsFromTarkov\IFT_Zombies\BEARTelnik\EFZ_ZMB_M_BEARTelnik.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_bear_head_1.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_bear_srvv.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_tshirt_bear_telnik.rvmat"
		};
	};
	class EFZ_ZmbM_BEARTelnik: EFZ_ZmbM_BEARTelnik_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_bear_head_1_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_bear_srvv_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_tshirt_bear_telnik_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_bear_head_1.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\pants_bear_srvv.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_tshirt_bear_telnik.rvmat"
		};
	};
};
