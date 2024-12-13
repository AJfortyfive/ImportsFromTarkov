class CfgPatches
{
	class IFT_MOD_Clothes_Shirts
	{
		units[] = {""};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Characters","IFT_MOD_Scripts"};
	};
};
class CfgVehicles
{
	class Clothing;
	class IFT_DummyGloves: Clothing
	{
		scope = 2;
		displayName = "Dummy Gloves";
		descriptionShort = "Test";
		model = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyGloves.p3d";
		inventorySlot[]={"Gloves"};
		simulation="clothing";
		itemInfo[]={"Clothing","Gloves"};
		weight = 1;
		itemSize[] = {1,1};
		heatIsolation = 0.8;
		absorbency = 0.1;
		class ClothingTypes
		{
			male = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyGloves.p3d";
			female = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyGloves.p3d";
		};
	};
	class IFT_ShirtsJoined_Base: Clothing
    {
        itemSize[]={4,4};
        itemsCargoSize[]={7,6}; 
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		repairableWithKits[]={5,2};
		repairCosts[]={30,25};
		soundAttType="WoolShirt";
        shirtHasGloves=1;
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
	class IFT_Top_T2_Flanel_JoinedBase: IFT_ShirtsJoined_Base
	{
		displayName="USEC T2 Flanel";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
		};
	};
	class IFT_Top_T2_Flanel_Joined: IFT_Top_T2_Flanel_JoinedBase
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel_co.paa"
		};
	};
	class IFT_Top_T2_Flanel_NGBase: Clothing
	{
		displayName="USEC T2 Flanel";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_NG_M.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_NG_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\IFT_USEC_T2_Flanel_NG_M.p3d";
		};
	};
	class IFT_Top_T2_Flanel_NG: IFT_Top_T2_Flanel_NGBase
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\USEC_T2_Flanel\data\USEC_T2_Flanel_co.paa"
		};
	};
};