class CfgPatches
{
	class EFZ_Zombie_Tagilla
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
    class EFZ_ZmbM_Tagilla_Base: EFZ_ZmbM_Base
	{
		scope=0;
		displayName="Infected Tagilla";
		model="\ImportsFromTarkov\IFT_Zombies\Tagilla\EFZ_ZMB_M_Tagilla.p3d";
		hiddenSelections[]=
		{
			"camo_head",
            "camo_pants",
            "camo_shirt"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_Boss_Tagilla.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\bottom_boss_tagilla.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_Boss_Tagilla.rvmat"
		};
	};
	class EFZ_ZmbM_Tagilla: EFZ_ZmbM_Tagilla_Base
	{
		scope=2;
        hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_Boss_Tagilla_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\bottom_boss_tagilla_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_Boss_Tagilla_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_Boss_Tagilla.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\bottom_boss_tagilla.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_Boss_Tagilla.rvmat"
		};
	};
	class Clothing;
	class EFZ_Tagilla_Wearable_Base: Clothing
	{
		displayName="ADMIN - Infected Tagilla Skin";
		descriptionShort="go spook em";
        model="\DZ\gear\books\book_kniga.p3d";
		inventorySlot[]=
		{
			"armband"
		};
		simulation="clothing";
		vehicleClass="Clothing";
		itemInfo[]=
		{
			"Clothing",
			"armband"
		};
		hiddenSelections[]=
		{
			"camo_head",
            "camo_pants",
            "camo_shirt"
		};
		rotationFlags=34;
		weight=450;
		itemSize[]={2,2};
		varWetMax=0.79000002;
		heatIsolation=0.80000001;
		repairableWithKits[]={5,2};
		repairCosts[]={30,25};
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Zombies\Tagilla\EFZ_ZMB_M_Tagilla_Wearable.p3d";
			female="\ImportsFromTarkov\IFT_Zombies\Tagilla\EFZ_ZMB_M_Tagilla_Wearable.p3d";
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=18000;
					healthLevels[]=
					{
						
						{
							1.0,
							
							{
								""
							}
						},
						
						{
							0.75,
							
							{
								""
							}
						},
						
						{
							0.5,
							
							{
								""
							}
						},
						
						{
							0.25,
							
							{
								""
							}
						},
						
						{
							0.0,
							
							{
								""
							}
						}
					};
				};
			};
		};
    };
	class EFZ_Tagilla_Wearable: EFZ_Tagilla_Wearable_Base
	{
		scope=2;
        hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_Boss_Tagilla_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\bottom_boss_tagilla_co.paa",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_Boss_Tagilla_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Zombies\data\Heads\Zombie_head_Boss_Tagilla.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Pants\bottom_boss_tagilla.rvmat",
            "ImportsFromTarkov\IFT_Zombies\data\Shirts\Zombie_top_Boss_Tagilla.rvmat"
		};
	};
};