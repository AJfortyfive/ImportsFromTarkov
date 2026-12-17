class CfgPatches
{
	class EFZ_Zombie_LabPersonnel2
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
	class EFZ_ZmbM_LabPersonnel2_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Lab Personnel";
		model="\ImportsFromTarkov\IFT_Zombies\LabPersonnel2\EFZ_ZMB_M_LabPersonnel2.p3d";
		hiddenSelections[]=
		{
			"camo_head",
			"camo_pants",
			"camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_lab_assistant_2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_jeans.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_Top_lab_personnal_B.rvmat"
		};
	};
	class EFZ_ZmbM_LabPersonnel2: EFZ_ZmbM_LabPersonnel2_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_lab_assistant_2_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_jeans_co.paa",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_Top_lab_personnal_B_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_lab_assistant_2.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_jeans.rvmat",
			"ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_Top_lab_personnal_B.rvmat"
		};
	};
};
