class CfgPatches
{
	class IFT_Tops_T2_Flanel
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Characters",
            "IFT_MOD_Clothes"
		};
	};
};
class CfgVehicles
{
	class IFT_ShirtsJoined_Base;
	class IFT_Tops_T2_Flanel_Base: IFT_ShirtsJoined_Base
	{
		displayName="USEC T2 Flanel";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
		repairableWithKits[]={5,2};
		repairCosts[]={30,25};
		soundAttType="WoolShirt";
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
					hitpoints=300;
					healthLevels[]=
					{
						
						{
							1.0,
							
							{
								"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"
							}
						},
						
						{
							0.7,
							
							{
								"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"
							}
						},
						
						{
							0.3,
							
							{
								"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"
							}
						},
						
						{
							0.0,
							
							{
								"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"
							}
						}
					};
				};
			};
		};
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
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
	class IFT_Tops_T2_Flanel: IFT_Tops_T2_Flanel_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel_co.paa"
		};
	};
};