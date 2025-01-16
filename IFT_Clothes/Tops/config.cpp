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
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_M.p3d";
		};
	};
	class IFT_Top_T2_Flanel_Joined: IFT_Top_T2_Flanel_JoinedBase
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel_co.paa"
		};
	};
	class IFT_Top_T2_Flanel_NGBase: Clothing
	{
		displayName="USEC T2 Flanel";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_NG_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_NG_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_NG_M.p3d";
		};
	};
	class IFT_Top_T2_Flanel_NG: IFT_Top_T2_Flanel_NGBase
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel_co.paa"
		};
	};
	class IFT_Top_Usec_T3_Vektor_Base: Clothing
	{
		displayName="USEC T3 Vektor";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\IFT_Shirt_USEC_T3_M.p3d";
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
			"camo",
            "personality"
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\data\USEC_T3_Vektor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\data\USEC_T3_Vektor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\data\USEC_T3_Vektor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\data\USEC_T3_Vektor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\data\USEC_T3_Vektor.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\IFT_Shirt_USEC_T3_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\IFT_Shirt_USEC_T3_M.p3d";
		};
	};
	class IFT_Top_Usec_T3_Vektor: IFT_Top_Usec_T3_Vektor_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\data\USEC_T3_Vektor_co.paa"
		};
	};
	class IFT_Top_Usec_Hoody_Base: Clothing
	{
		displayName="USEC Hoody";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\IFT_Shirt_USEC_Hoody_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\data\Top_usec_hoody.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\data\Top_usec_hoody.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\data\Top_usec_hoody.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\data\Top_usec_hoody.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\data\Top_usec_hoody.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\IFT_Shirt_USEC_Hoody_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\IFT_Shirt_USEC_Hoody_M.p3d";
		};
	};
	class IFT_Top_Usec_Hoody: IFT_Top_Usec_Hoody_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\data\Top_usec_hoody_co.paa"
		};
	};
	class IFT_Top_Boss_BigPipe_Base: Clothing
	{
		displayName="Big Pipes Shirt";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\IFT_BOSS_BigPipeShirt_M.p3d";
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
			"camo",
            "personality"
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\data\Top_BOSS_Big_Pipe.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\data\Top_BOSS_Big_Pipe.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\data\Top_BOSS_Big_Pipe.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\data\Top_BOSS_Big_Pipe.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\data\Top_BOSS_Big_Pipe.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\IFT_BOSS_BigPipeShirt_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\IFT_BOSS_BigPipeShirt_M.p3d";
		};
	};
	class IFT_Top_Boss_BigPipe: IFT_Top_Boss_BigPipe_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\data\Top_BOSS_Big_Pipe_co.paa"
		};
	};
	class IFT_Top_Bear_Instructor_Base: Clothing
	{
		displayName="Bear Instructor";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\IFT_Shirt_Bear_Instructor_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\data\Top_Bear_Instructor.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\data\Top_Bear_Instructor.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\data\Top_Bear_Instructor.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\data\Top_Bear_Instructor.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\data\Top_Bear_Instructor.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\IFT_Shirt_Bear_Instructor_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\IFT_Shirt_Bear_Instructor_M.p3d";
		};
	};
	class IFT_Top_Bear_Instructor: IFT_Top_Bear_Instructor_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\data\Top_Bear_Instructor_co.paa"
		};
	};
	class IFT_Top_Usec_CombatShirt_Base: Clothing
	{
		displayName="USEC Infiltrator";
		descriptionShort="yerrrrrrrrrrr.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\IFT_Shirt_CombatShirt_Infiltrator_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\data\Tshirt_usec_CombatShirt.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\data\Tshirt_usec_CombatShirt.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\data\Tshirt_usec_CombatShirt.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\data\Tshirt_usec_CombatShirt.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\data\Tshirt_usec_CombatShirt.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\IFT_Shirt_CombatShirt_Infiltrator_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\IFT_Shirt_CombatShirt_Infiltrator_M.p3d";
		};
	};
	class IFT_Top_Usec_CombatShirt: IFT_Top_Usec_CombatShirt_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\data\Tshirt_usec_CombatShirt_co.paa"
		};
	};
};