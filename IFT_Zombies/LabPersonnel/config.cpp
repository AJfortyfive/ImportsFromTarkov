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
    class EFZ_ZmbM_LabPersonnel_Base : EFZ_ZmbM_Base
    {
        scope=0;
		displayName="Infected Lab Personnel";
		model="\ImportsFromTarkov\IFT_Zombies\LabPersonnel\EFZ_ZMB_M_LabPersonnel.p3d";
		hiddenSelections[]=
		{
			"camo_head",
            "camo_pants",
            "camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_lab_assistant_1.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_classic.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_lab_personnal_a.rvmat"
		};
	};
    class EFZ_ZmbM_LabPersonnel_1 : EFZ_ZmbM_LabPersonnel_Base
    {
        scope=2;
        hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_lab_assistant_1_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_classic_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_lab_personnal_a_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_lab_assistant_1.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_classic.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_lab_personnal_a.rvmat"
		};
	};
	class EFZ_ZmbM_LabPersonnel_3: EFZ_ZmbM_LabPersonnel_Base
	{
		scope=2;
		model="\ImportsFromTarkov\IFT_Zombies\LabPersonnel\EFZ_ZMB_M_LabPersonnel3.p3d";
        hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_lab_assistant_3_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_classic_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_lab_personnal_a_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\zombie_head_lab_assistant_3.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\zombie_pants_civ_classic.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\zombie_top_lab_personnal_a.rvmat"
		};
	};
};