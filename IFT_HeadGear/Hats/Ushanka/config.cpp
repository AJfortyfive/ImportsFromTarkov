class CfgPatches
{
	class IFT_MOD_Headgear_Ushanka
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters"
		};
	};
};
class CfgVehicles
{
	class Clothing;
	class IFT_Hat_Ushanka_ColorBase: Clothing
	{
        scope=0;
		displayName="Ushanka";
		descriptionShort="The Ushanka ear flap hat is a classic hat worn by Russian people, or that is at least what most people from the west seem to believe.";
		model="\ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\IFT_Ushanka_G.p3d";
		repairableWithKits[]={5,2};
		repairCosts[]={30,25};
		inventorySlot[]=
		{
			"Headgear"
		};
		vehicleClass="Clothing";
		simulation="clothing";
		itemInfo[]=
		{
			"Clothing",
			"Headgear"
		};
		weight=10;
		itemSize[]={3,2};
		varWetMax=1;
		heatIsolation=0.9;
		noNVStrap=0;
        noMask=0;
		noHelmet=0;
		noEyewear=0;
		headSelectionsToHide[]=
		{
			"Clipping_baseballcap"
		};
		hiddenSelections[]=
		{
			"camo"
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=70;
					healthLevels[]=
					{
						
						{
							1.0,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\data\ushanka.rvmat"
							}
						},
						
						{
							0.7,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\data\ushanka.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\data\ushanka_damage.rvmat"
							}
						},
						
						{
							0.3,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\data\ushanka_damage.rvmat"
							}
						},
						
						{
							0.0,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\data\ushanka_destruct.rvmat"
							}
						}
					};
				};
			};
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\IFT_Ushanka_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\IFT_Ushanka_M.p3d";
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet="Shirt_pickup_SoundSet";
					id=797;
				};
				class drop
				{
					soundset="Shirt_drop_SoundSet";
					id=898;
				};
			};
		};
	};
	class IFT_Hat_Ushanka: IFT_Hat_Ushanka_ColorBase
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Hats\Ushanka\data\ushanka_co.paa"
		};
	};
};