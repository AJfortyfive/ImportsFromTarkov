class CfgPatches
{
	class IFT_MOD_Clothes_Pants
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
	class IFT_DummyShoes: Clothing
	{
		scope = 0;
		displayName = "Dummy Shoes";
		descriptionShort = "Test";
		model = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyShoes.p3d";
		inventorySlot[]={"Feet"};
		simulation="clothing";
		itemInfo[]={"Clothing","Feet"};
		weight = 1;
		itemSize[] = {1,1};
		quickBarBonus = 5;
		heatIsolation = 0.8;
		absorbency = 0.1;
		class ClothingTypes
		{
			male = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyShoes.p3d";
			female = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyShoes.p3d";
		};
	};
	class IFT_PantsJoined_Base: Clothing
    {
		scope = 0;
        pantHasShoes=1; 
		repairableWithKits[]={5,2};
		repairCosts[]={30,25};
		soundAttType="WoolShirt";
		inventorySlot[]=
		{
			"Legs"
		};
		itemInfo[]=
		{
			"Clothing",
			"Legs"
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
	class IFT_Pants_Wild_Sweatpants_JoinedBase: IFT_PantsJoined_Base
	{
		scope = 0;
		displayName="DO NOT USE.";
		descriptionShort="DO NOT USE.";
		model="\ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\IFT_Pants_Wild_Sweatpants_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\data\Pants_wild_Sweatpants.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\data\Pants_wild_Sweatpants.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\data\Pants_wild_Sweatpants.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\data\Pants_wild_Sweatpants.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\data\Pants_wild_Sweatpants.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\IFT_Pants_Wild_Sweatpants_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\IFT_Pants_Wild_Sweatpants_M.p3d";
		};
	};
	class IFT_Pants_Wild_Sweatpants_Joined: IFT_Pants_Wild_Sweatpants_JoinedBase
	{
		scope=0;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Pants\Wild_Sweatpants\data\Pants_wild_Sweatpants_co.paa"
		};
	};
	class IFT_Pants_BOSS_Knight_Base: Clothing
	{
		scope = 0;
		displayName="Black Knight Pants";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\IFT_Pants_Boss_Knight_G.p3d";
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
		inventorySlot[]=
		{
			"Legs"
		};
		itemInfo[]=
		{
			"Clothing",
			"Legs"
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\data\Pants_BOSS_Blackknight.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\data\Pants_BOSS_Blackknight.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\data\Pants_BOSS_Blackknight.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\data\Pants_BOSS_Blackknight.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\data\Pants_BOSS_Blackknight.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\IFT_Pants_Boss_Knight_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\IFT_Pants_Boss_Knight_F.p3d";
		};
	};
	class IFT_Pants_BOSS_Knight: IFT_Pants_BOSS_Knight_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Pants\Boss_Knight\data\Pants_BOSS_Blackknight_co.paa"
		};
	};
	class IFT_Pants_UrbanResponder_Base: Clothing
	{
		scope = 0;
		displayName="Urban Responder Pants";
		descriptionShort="USEC Urban Responder Pants is a Lower-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\IFT_Pants_USEC_UrbanRespionder_G.p3d";
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
		inventorySlot[]=
		{
			"Legs"
		};
		itemInfo[]=
		{
			"Clothing",
			"Legs"
		};
		hiddenSelections[]=
		{
			"camo"
		};
		attachments[]=
		{
			"Pistol"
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\data\pants_usec_UrbanResponder.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\data\pants_usec_UrbanResponder.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\data\pants_usec_UrbanResponder.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\data\pants_usec_UrbanResponder.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\data\pants_usec_UrbanResponder.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\IFT_Pants_USEC_UrbanRespionder_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\IFT_Pants_USEC_UrbanRespionder_F.p3d";
		};
	};
	class IFT_Pants_UrbanResponder: IFT_Pants_UrbanResponder_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Pants\USEC\UrbanResponder\data\pants_usec_UrbanResponder_co.paa"
		};
	};
	class IFT_Pants_USEC_Velocity_Base: Clothing
	{
		scope = 0;
		displayName="Velocity Pants";
		descriptionShort="USEC Velocity Pants is a Lower-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\IFT_Pants_Usec_Velocity_M.p3d";
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
		inventorySlot[]=
		{
			"Legs"
		};
		itemInfo[]=
		{
			"Clothing",
			"Legs"
		};
		hiddenSelections[]=
		{
			"camo"
		};
		attachments[]=
		{
			"Pistol"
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\IFT_Pants_Usec_Velocity_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\IFT_Pants_Usec_Velocity_M.p3d";
		};
	};
	class IFT_Pants_USEC_Velocity_Grey: IFT_Pants_USEC_Velocity_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity_grey_co.paa"
		};
	};
	class IFT_Pants_USEC_Velocity_OD: IFT_Pants_USEC_Velocity_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Pants\USEC\Velocity\data\Bottom_USEC_Velocity_OD_co.paa"
		};
	};
	class IFT_Pants_USEC_DeepRecon_Base: Clothing
	{
		scope = 0;
		displayName="Velocity Pants";
		descriptionShort="USEC Velocity Pants is a Lower-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\IFT_USEC_DeepRecon_M.p3d";
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.9;
		ragQuantity=4;
		inventorySlot[]=
		{
			"Legs"
		};
		itemInfo[]=
		{
			"Clothing",
			"Legs"
		};
		hiddenSelections[]=
		{
			"camo"
		};
		attachments[]=
		{
			"Pistol"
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\data\Pants_USEC_DeepRecon2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\data\Pants_USEC_DeepRecon2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\data\Pants_USEC_DeepRecon2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\data\Pants_USEC_DeepRecon2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\data\Pants_USEC_DeepRecon2.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\IFT_USEC_DeepRecon_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\IFT_USEC_DeepRecon_M.p3d";
		};
	};
	class IFT_Pants_USEC_DeepRecon: IFT_Pants_USEC_DeepRecon_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Pants\USEC\DeepRecon\data\Pants_USEC_DeepRecon_co.paa"
		};
	};
};