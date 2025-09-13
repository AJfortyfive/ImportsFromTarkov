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
		scope = 0;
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
		scope = 0;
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
	class IFT_Top_T2_Flanel_Base: Clothing
	{
		scope = 0;
		displayName="USEC T2 Flanel";
		descriptionShort="USEC TIER2 upper is a upper-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.3;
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
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\IFT_USEC_T2_Flanel_F.p3d";
		};
	};
	class IFT_Top_T2_Flanel: IFT_Top_T2_Flanel_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T2_Flanel\data\USEC_T2_Flanel_co.paa"
		};
	};
	class IFT_Top_Usec_T3_Vektor_Base: Clothing
	{
		scope = 0;
		displayName="USEC T3 Vektor";
		descriptionShort="USEC VEKTOR is a upper-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\IFT_Shirt_USEC_T3_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.1;
		heatIsolation=0.3;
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
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\USEC_T3_Vektor\IFT_Shirt_USEC_T3_F.p3d";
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
		scope = 0;
		displayName="USEC Hoody";
		descriptionShort="USEC Urban Responder upper is a upper-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\IFT_Shirt_USEC_Hoody_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.5;
		heatIsolation=0.7;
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
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_Hoody\IFT_Shirt_USEC_Hoody_F.p3d";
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
		scope = 0;
		displayName="Big Pipes Shirt";
		descriptionShort="BOSS Big Pipe upper is a upper-body clothing for GOON Member Big Pipe.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\IFT_BOSS_BigPipeShirt_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.3;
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
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Boss\BOSS_BigPipe\IFT_BOSS_BigPipeShirt_F.p3d";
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
		scope = 0;
		displayName="BEAR Instructor Shirt";
		descriptionShort="BEAR Instructor upper is a upper-body clothing for BEAR operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\IFT_Shirt_Bear_Instructor_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.6;
		heatIsolation=0.3;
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
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Bear\Instructor\IFT_Shirt_Bear_Instructor_F.p3d";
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
		scope = 0;
		displayName="USEC Woodland Infiltrator";
		descriptionShort="USEC Woodland Infiltrator upper is a upper-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\IFT_Shirt_CombatShirt_Infiltrator_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.4;
		heatIsolation=0.4;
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
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_CombatShirt_Infiltrator\IFT_Shirt_CombatShirt_Infiltrator_F.p3d";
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
	class IFT_Top_Usec_Softshell_Base: Clothing
	{
		scope = 0;
		displayName="USEC Softshell";
		descriptionShort="USEC Softshell Flexion is a upper-body clothing for USEC operators.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\IFT_Shirt_Usec_SoftShell_G.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.2;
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\data\Top_usec_softshell.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\data\Top_usec_softshell.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\data\Top_usec_softshell.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\data\Top_usec_softshell.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\data\Top_usec_softshell.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\IFT_Shirt_Usec_SoftShell_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\IFT_Shirt_Usec_SoftShell_F.p3d";
		};
	};
	class IFT_Top_Usec_Softshell: IFT_Top_Usec_Softshell_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Usec\Usec_SoftShell\data\Top_usec_softshell_co.paa"
		};
	};
	class IFT_Top_Cultist_01_Base: Clothing
	{
		scope = 0;
		displayName="Cultist Coat";
		descriptionShort="Test.";
		model="\ImportsFromTarkov\IFT_Clothes\Tops\Cultists\IFT_Cultist01_M.p3d";
		inventorySlot[]={"Body"}; 
		itemInfo[]={"Clothing","Body"};
		weight=270;
		itemSize[]={4,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.2;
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
                        {1.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Cultists\data\Top_Cultist_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Clothes\Tops\Cultists\data\Top_Cultist_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Clothes\Tops\Cultists\data\Top_Cultist_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Clothes\Tops\Cultists\data\Top_Cultist_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Clothes\Tops\Cultists\data\Top_Cultist_01.rvmat"}}
                    };
                };
            };
        };
		class ClothingTypes
		{
			male="\ImportsFromTarkov\IFT_Clothes\Tops\Cultists\IFT_Cultist01_M.p3d";
			female="\ImportsFromTarkov\IFT_Clothes\Tops\Cultists\IFT_Cultist01_M.p3d";
		};
	};
	class IFT_Top_Cultist_01: IFT_Top_Cultist_01_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Clothes\Tops\Cultists\data\Top_Cultist_01_co.paa"
		};
	};
};