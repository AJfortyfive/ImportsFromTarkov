class CfgPatches
{
	class IFT_MOD_Headgear_Bomber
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
	class IFT_Hat_Bomber_ColorBase: Clothing
	{
        scope=0;
		displayName="Bomber Beanie";
		descriptionShort="A heraldic symbol of urban vagabonds. You need to wear it correctly, otherwise, the magic properties of the beanie will cease to work.";
		model="\ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\IFT_Bomber_G.p3d";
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
		itemSize[]={2,2};
		varWetMax=1;
		heatIsolation=0.6;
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
								"ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\data\hat_wild_bomber.rvmat"
							}
						},
						
						{
							0.7,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\data\hat_wild_bomber.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\data\hat_wild_bomber_damage.rvmat"
							}
						},
						
						{
							0.3,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\data\hat_wild_bomber_damage.rvmat"
							}
						},
						
						{
							0.0,
							
							{
								"ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\data\hat_wild_bomber_destruct.rvmat"
							}
						}
					};
				};
			};
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\IFT_Bomber_M.p3d";
			female="\ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\IFT_Bomber_F.p3d";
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
	class IFT_Hat_Bomber: IFT_Hat_Bomber_ColorBase
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_HeadGear\Hats\Bomber\data\hat_wild_bomber_co.paa"
		};
	};
};