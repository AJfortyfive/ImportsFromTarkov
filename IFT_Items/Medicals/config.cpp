class CfgPatches
{
	class IFT_Items_Medicals
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Consumables", "DZ_Gear_Tools", "DZ_Gear_Medical", "DZ_Gear_Cooking", "DZ_Gear_Crafting", "DZ_Weapons_Melee", "DZ_Vehicles_Parts", "DZ_Gear_Food", "DZ_Gear_Drinks", "DZ_Gear_Navigation", "DZ_Gear_Optics", "DZ_Gear_Containers"};
	};
};
class CfgVehicles
{
    class Inventory_Base;
    class ChelatingTablets;
    class TetracyclineAntibiotics;
    class Splint;
    class PainkillerTablets;
    class Morphine;
    class Epinephrine;
    class BandageDressing;
    class AntiChemInjector;
    // ---- IFT loot port (generated) ----
    class IFT_Med_AsepticBandage: BandageDressing
    {
        scope=2;
        displayName="Aseptic bandage";
        descriptionShort="The most common gauze bandage, autoclaved and aseptic.";
        model="ImportsFromTarkov\IFT_Items\Medicals\BandageMed\IFT_BandageMed.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\BandageMed\data\ift_item_bandage_med_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_ImmobilizingSplint: Splint
    {
        scope=2;
        displayName="Immobilizing splint";
        descriptionShort="A common splint for fixing damaged bones in place.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Splint\IFT_Splint.p3d";
        itemSize[]={1,1};
        weight=170;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0_cdfdfdf_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Splint\data\ift_item_splint_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AnalginPainkillers: PainkillerTablets
    {
        scope=2;
        displayName="Analgin painkillers";
        descriptionShort="The cheapest and most widely available Metamizole painkillers.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Analgin\IFT_Analgin.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Analgin\data\ift_item_analgin_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_MorphineInjector: Morphine
    {
        scope=2;
        displayName="Morphine injector";
        descriptionShort="A single-use syringe full of morphine. A powerful drug, used primarily to treat both acute and chronic severe pain.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Morphine\IFT_Morphine.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine_cd4d4d4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Morphine\data\ift_item_morphine.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_SalewaFirstAidKit: BandageDressing
    {
        scope=2;
        displayName="Salewa first aid kit";
        descriptionShort="A first aid kit containing a bivibag, various types of bandages, and dressing tools.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Salewa\IFT_Salewa.p3d";
        itemSize[]={1,2};
        weight=600;
        varQuantityInit=5;
        varQuantityMin=0;
        varQuantityMax=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Salewa\data\ift_item_meds_salewa_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_ArmyBandage: BandageDressing
    {
        scope=2;
        displayName="Army bandage";
        descriptionShort="An army-issue gauze bandage.";
        model="ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\IFT_BandageArmy.p3d";
        itemSize[]={1,1};
        weight=43;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\BandageArmy\data\ift_item_bandage_army_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_GoldenStarBalm: PainkillerTablets
    {
        scope=2;
        displayName="Golden Star balm";
        descriptionShort="The famous Vietnamese ""Golden Star"" balm, also known as Cao Sao Vang, is made from essential oils like Camphor, Menthol, Peppermint, Cajuput, all mixed into vaseline. A small amount of the balm is applied to the sub-district and rubbing of the skin: for headache - the temples and the nape of the neck, with a cold - under the nostrils, the common cold - in the chest, back, abdomen, insect bites - on the place of bite. External use only!";
        model="ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\IFT_GoldenStarBalm.p3d";
        itemSize[]={1,1};
        weight=16;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\GoldenStarBalm\data\ift_item_golden_star_balm_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AI2Medkit: BandageDressing
    {
        scope=2;
        displayName="AI-2 medkit";
        descriptionShort="The AI-2 medkit was developed as a standard service first aid kit for various defense and law enforcement agencies and civil defense forces of USSR. In case of all-out conflict with the use of weapons of mass destruction it should have been distributed to the population of the affected and surrounding areas.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Medkit\IFT_Medkit.p3d";
        itemSize[]={1,1};
        weight=135;
        varQuantityInit=2;
        varQuantityMin=0;
        varQuantityMax=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit_cbfb9aa_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Medkit\data\ift_item_medkit.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_VaselineBalm: PainkillerTablets
    {
        scope=2;
        displayName="Vaseline balm";
        descriptionShort="Vaseline, or, more precisely, petroleum jelly, is a versatile ointment used for a number of purposes where its water insulation and lubrication properties are required, for instance, for treating small cuts and burns, coating corrosion-prone items or lubricating gear that requires non-acidic lubricants.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Vaselin\IFT_Vaselin.p3d";
        itemSize[]={1,1};
        weight=16;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0_cd2d2d2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Vaselin\data\ift_item_vaselin_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_GrizzlyMedicalKit: BandageDressing
    {
        scope=2;
        displayName="Grizzly medical kit";
        descriptionShort="Sportsman Series Grizzly Medical Kit is considered one of the best first aid kits. It contains everything necessary to provide immediate medical care in extreme conditions.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Grizzly\IFT_Grizzly.p3d";
        itemSize[]={2,2};
        weight=1600;
        varQuantityInit=10;
        varQuantityMin=0;
        varQuantityMax=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0_cd0d0d0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Grizzly\data\ift_item_grizzly_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_CarFirstAidKit: BandageDressing
    {
        scope=2;
        displayName="Car first aid kit";
        descriptionShort="Like a fire extinguisher, car first aid kit is crucially important protection measure in the event of an emergency on the road.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Automedkit\IFT_Automedkit.p3d";
        itemSize[]={2,1};
        weight=1000;
        varQuantityInit=3;
        varQuantityMin=0;
        varQuantityMax=3;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0_cc1c1c1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Automedkit\data\ift_item_automedkit_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_IFAKIndividualFirstAidKit: BandageDressing
    {
        scope=2;
        displayName="IFAK individual first aid kit";
        descriptionShort="IFAK is a personal medical kit issued to soldiers in service. The official first aid kit in the U.S. Marine Corps IFAK (Individual First Aid Kit of the United States Marine Corps). The latest, third-generation (gen3), the most well-designed and rich in contents.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Ifak\IFT_Ifak.p3d";
        itemSize[]={1,1};
        weight=500;
        varQuantityInit=4;
        varQuantityMin=0;
        varQuantityMax=4;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0_ccccccc_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Ifak\data\ift_item_ifak_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AugmentinAntibioticPills: TetracyclineAntibiotics
    {
        scope=2;
        displayName="Augmentin antibiotic pills";
        descriptionShort="Augmentin is a complex versatile antibiotic used to treat bacterial infections.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Augmentin\IFT_Augmentin.p3d";
        itemSize[]={1,1};
        weight=70;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0_c9f9f9f_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Augmentin\data\ift_item_augmentin_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AluminumSplint: Splint
    {
        scope=2;
        displayName="Aluminum splint";
        descriptionShort="An aluminum splint for fixing damaged bones in place.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Alusplint\IFT_Alusplint.p3d";
        itemSize[]={1,1};
        weight=220;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Alusplint\data\ift_item_meds_alusplint.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_IbuprofenPainkillers: PainkillerTablets
    {
        scope=2;
        displayName="Ibuprofen painkillers";
        descriptionShort="Ibuprofen is a medication in the nonsteroidal anti-inflammatory drug (NSAID) class that is used for treating pain, fever, and inflammation.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\IFT_Ibuprofen.p3d";
        itemSize[]={1,1};
        weight=70;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0_cbbbbbb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Ibuprofen\data\ift_item_ibuprofen_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_PropitalRegenerativeStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="Propital regenerative stimulant injector";
        descriptionShort="A military-issue stimulant permitted to only be used by medical officers and paramedics. It stimulates regeneration processes by increasing the biosynthesis of purine and pyrimidine bases, RNA, functional, and enzymatic cell elements. Increases metabolism, health, and vitality. Has continuous side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Propital\IFT_Propital.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Propital\data\ift_item_stimulator_propital.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_SJ1TGLabsCombatStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="SJ1 TGLabs combat stimulant injector";
        descriptionShort="A combat stimulant. It is used for gaining strength and endurance before combat. Decreases sensation of pain. Stimulant is allowed to use by the special forces units. Developed by TerraGroup Labs, marked as SJ1. Has side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Sj1\IFT_Sj1.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj1\data\ift_item_stimulator_sj1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_SJ6TGLabsCombatStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="SJ6 TGLabs combat stimulant injector";
        descriptionShort="A combat stimulant. It is used to increase the body abilities before combat. Stimulant is allowed to use by the special forces units. Developed by TerraGroup Labs, marked as SJ6. Has side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Sj6\IFT_Sj6.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj6\data\ift_item_stimulator_sj6.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_ZagustinHemostaticDrugInjector: Epinephrine
    {
        scope=2;
        displayName="Zagustin hemostatic drug injector";
        descriptionShort="A military-issue drug. Inhibits activators of profibrinolysin and slows down its transformation in fibrinolysin. Temporarily stops the bleeding and increases resistance to bloodloss. Has side effects. Leads to severe dehydration.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Zagustin\IFT_Zagustin.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Zagustin\data\ift_item_stimulator_zagustin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_ETGChangeRegenerativeStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="eTG-change regenerative stimulant injector";
        descriptionShort="A powerful stimulant for regeneration processes. It is used for rapid recovery of a soldier after injury, or during transportation of heavily wounded personnel. Allowed to be used only by medical officers and paramedics. Has strong side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\EtgChange\IFT_EtgChange.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\EtgChange\data\ift_item_stimulator_etg_change.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AdrenalineInjector: Epinephrine
    {
        scope=2;
        displayName="Adrenaline injector";
        descriptionShort="A sterile disposable syringe with a dose of adrenaline - the main hormone of the adrenal medulla. It is used to enhance the physiological response associated with the preparation of all muscles to increased activity. Temporarily boosts strength and endurance. Relieves the sensation of pain.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\IFT_Adrenaline.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Adrenaline\data\ift_item_stimulator_adrenaline.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_CMSSurgicalKit: Splint
    {
        scope=2;
        displayName="CMS surgical kit";
        descriptionShort="Compact surgical kit for treatment of bullet wounds and other serious injuries.";
        model="ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\IFT_CoreMedicalSurgicalKit.p3d";
        itemSize[]={2,1};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0_cc8c8c8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\CoreMedicalSurgicalKit\data\ift_item_meds_core_medical_surgical_kit_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_Surv12FieldSurgicalKit: Splint
    {
        scope=2;
        displayName="Surv12 field surgical kit";
        descriptionShort="An advanced surgical kit with additional high-quality tools, allowing treating serious injuries right on the battlefield.";
        model="ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\IFT_SurvivalFirstAidRollupKit.p3d";
        itemSize[]={3,1};
        weight=1200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0_c999999_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\SurvivalFirstAidRollupKit\data\ift_item_meds_survival_first_aid_rollup_kit_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_EsmarchTourniquet: BandageDressing
    {
        scope=2;
        displayName="Esmarch tourniquet";
        descriptionShort="The hemostatic tourniquet is named after Friedrich August von Esmarch, who proposed its use, along with other methods in military field surgery.";
        model="ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\IFT_EsmarchTourniquet.p3d";
        itemSize[]={1,1};
        weight=132;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0_ccdcdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\EsmarchTourniquet\data\ift_item_meds_esmarch_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_CALOKBHemostaticApplicator: BandageDressing
    {
        scope=2;
        displayName="CALOK-B hemostatic applicator";
        descriptionShort="The CALOK-B applicator hemostatic agent allows you to inject hemostatic granules through a wound opening directly to the source of bleeding in just a few seconds.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\IFT_Hemostatic.p3d";
        itemSize[]={1,1};
        weight=43;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0_ccdcdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Hemostatic\data\ift_item_meds_hemostatic_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_3BTGStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="3-(b-TG) stimulant injector";
        descriptionShort="Combat drug. It has a stimulating effect on the Central nervous system. Increases perception and attention. It can slightly improve strength indicators, due to more powerful signals to the muscles. The active substance is 3-(b-Phenylisopropyl)-sydnonimine hydrochloride. Allowed for use only by military doctors and paramedics.";
        model="ImportsFromTarkov\IFT_Items\Medicals\3btg\IFT_3btg.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\3btg\data\ift_item_stimulator_3btg.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_L1NorepinephrineInjector: Epinephrine
    {
        scope=2;
        displayName="L1 (Norepinephrine) injector";
        descriptionShort="A sterile disposable syringe with a dose of L1, based on norepinephrine. It is used for short-term increase of strength and endurance, as well as to reduce the pain effect. This activates the implementation of a physiological response such as ""hit or run"". Increases water and energy consumption.";
        model="ImportsFromTarkov\IFT_Items\Medicals\L1\IFT_L1.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\L1\data\ift_item_stimulator_l1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_P22Product22StimulantInjector: Epinephrine
    {
        scope=2;
        displayName="P22 (Product 22) stimulant injector";
        descriptionShort="A combat stimulant. Developed by TerraGroup Labs, marked as P22. It allows the tissues of the body to receive less damage when physically exposed due to passive inclusion in the work of internal muscles. It is used to expand the body's abilities before a fight. Authorized for use by special forces soldiers. Has side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\P22\IFT_P22.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\P22\data\ift_item_stimulator_p22.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AHF1MStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="AHF1-M stimulant injector";
        descriptionShort="A military drug based on human antihemophilic factor. Developed by TerraGroup Labs as a powerful coagulant specifically for USEC operatives. Temporarily stops bleeding and increases resistance to new ones. Slightly improves health indicators, leads to dehydration.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\IFT_Ahf1M.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Ahf1M\data\ift_item_stimulator_ahf1_m.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_MeldoninInjector: Epinephrine
    {
        scope=2;
        displayName="Meldonin injector";
        descriptionShort="A drug developed for athletes. Allows conducting more intensive training and recovering stamina faster. Temporarily increases strength, endurance,and also accelerates recovery. An undocumented property was also found: it increases the resistance of tissues to physical impact due to internal muscle tension. Because of its properties, it was later adopted by the military as a combat stimulant. Has side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Mildronate\IFT_Mildronate.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Mildronate\data\ift_item_stimulator_mildronate.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_MULEStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="M.U.L.E. stimulant injector";
        descriptionShort="Muscular Ultra Large Exciter. It is used to expand the body's abilities before long marches. It allows the body to carry an increased weight for a long time. It has shown effectiveness in combat operations in areas where transport is not available. Authorized for use by special forces soldiers. Developed by TerraGroup Labs, marked with the name M. U. L. E.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Mule\IFT_Mule.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Mule\data\ift_item_stimulator_mule.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_ObdolbosCocktailInjector: Epinephrine
    {
        scope=2;
        displayName="Obdolbos cocktail injector";
        descriptionShort="A syringe with a homemade drug, authored by a former employee of TerraGroup Labs. The negative effects are different each time. You could take the risk, got nothing to lose anyway.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\IFT_Obdolbos.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos\data\ift_item_stimulator_obdolbos.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_XTG12AntidoteInjector: AntiChemInjector
    {
        scope=2;
        displayName="xTG-12 antidote injector";
        descriptionShort="Removes most of the known poisons and toxins used in the combat industry. Can be used to relieve the effects of natural poisons. Gives immunity to poisoning while the components are in the blood system. Can reduce health status.";
        model="ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\IFT_XTg12Antidote.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\XTg12Antidote\data\ift_item_stimulator_x_tg_12_antidote.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_SJ9TGLabsCombatStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="SJ9 TGLabs combat stimulant injector";
        descriptionShort="Designed for special forces personnel. It makes it possible to reduce the human body temperature for a short time, significantly slowing down the metabolism. The use of SJ9 leads to a significant reduction in the amount of heat released into the environment, while maintaining a safe level of metabolism inside. It is used during night operations, allowing to be hardly visible for thermal imaging devices.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\IFT_Sj9Tglabs.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj9Tglabs\data\ift_item_stimulator_sj9_tglabs.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_AFAKTacticalIndividualFirstAidKit: BandageDressing
    {
        scope=2;
        displayName="AFAK tactical individual first aid kit";
        descriptionShort="AFAK (Adaptive First Aid Kit). A more advanced version of the IFAK individual first aid kit. The compact kit provides the individual soldier or law enforcement officer with a necessary lifesaving equipment to effectively treat injuries commonly associated with combat trauma.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Afak\IFT_Afak.p3d";
        itemSize[]={1,1};
        weight=800;
        varQuantityInit=5;
        varQuantityMin=0;
        varQuantityMax=5;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0_cd0d0d0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Afak\data\ift_item_meds_afak_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_CATHemostaticTourniquet: BandageDressing
    {
        scope=2;
        displayName="CAT hemostatic tourniquet";
        descriptionShort="CAT (Combat Application Tourniquet) prevents blood loss by blocking the blood outlet by applying pressure to the affected limb. It uses a self-adjusting tensioning system and a tug-resistant buckle.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Cat\IFT_Cat.p3d";
        itemSize[]={1,1};
        weight=80;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0_ccdcdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Cat\data\ift_item_meds_cat_loot_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_Obdolbos2CocktailInjector: Epinephrine
    {
        scope=2;
        displayName="Obdolbos 2 cocktail injector";
        descriptionShort="A syringe with a homemade drug, developed by Sanitar. A new version of the old classic. Looks like TerraGroup Labs' experiments did not end with the closure of TerraGroup Labs itself.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\IFT_Obdolbos2.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Obdolbos2\data\ift_item_stimulator_obdolbos2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_SJ12TGLabsCombatStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="SJ12 TGLabs combat stimulant injector";
        descriptionShort="Developed for the operatives of special units. Slows down some functions of the body and they temporarily start working with energy regeneration. The drug forces the release of vasopressin in the hypothalamus, which leads to a change in the work of the adrenal glands, lowers body temperature and increases perception. After the end of the action, there is usually a jump in temperature to 40-42 degrees as a compensation for the incorrect functioning of the body systems.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\IFT_Sj12Tglabs.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Sj12Tglabs\data\ift_item_stimulator_sj12_tglabs.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_PNBProduct16StimulantInjector: Epinephrine
    {
        scope=2;
        displayName="PNB (Product 16) stimulant injector";
        descriptionShort="A combat stimulant. Developed by TerraGroup Labs, labeled PNB. Allows a short-term activation of the inner muscles, bringing them into a state of hypertonicity, which in turn reduces the received damage. At the same time there is an active synthesis of proteins for accelerated tissue regeneration. Used for the expansion of the organism abilities at the key moment of the combat. Allowed for use by Special Forces. Has some side effects.";
        model="ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\IFT_SimulatorPnb.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\SimulatorPnb\data\ift_item_simulator_pnb.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_TrimadolStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="Trimadol stimulant injector";
        descriptionShort="An opioid synthetic analgesic developed for special forces operatives. It has a central and spinal cord action (promotes opening of K+ and Ca2+ channels, causes hyperpolarization of membranes and inhibits conduction of pain impulses). In addition to the analgesic effect, it increases combat characteristics. Overdose leads to exhaustion of the body after the effects wear off.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Trimadol\IFT_Trimadol.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Trimadol\data\ift_item_stimulator_trimadol.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_PerfotoranBlueBloodStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="Perfotoran (Blue Blood) stimulant injector";
        descriptionShort="A blood substitute with the function of oxygen transfer, used as a powerful antidote capable of relieving toxins, poisons, and radiation damage. It was developed by Soviet scientists in the 1980s. It is a submicron emulsion based on PFO compounds. Once in the blood, it temporarily speeds up the metabolism and regenerates tissues. Negatively affects health in case of overdose or rejection.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\IFT_Perfotoran.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Perfotoran\data\ift_item_stimulator_perfotoran.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_2A2BTGStimulantInjector: Epinephrine
    {
        scope=2;
        displayName="2A2-(b-TG) stimulant injector";
        descriptionShort="TerraGroup's next development after the 3-(b-TG) stimulant. The goal of the project was to obtain a drug that would give an advantage in reconnaissance and crossing combat zones far away from supply points. At the same time, the drug is required to be manufacturable in handicraft conditions. The obtained substance allows to keep the CNS in tone for a long period of time, which positively affects the fighter's efficiency to assess the environment, and also enhances their ability to carry equipment. The stimulant’s effective duration is accompanied by increased loss of hydration.";
        model="ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\IFT_2a2BTg.p3d";
        itemSize[]={1,1};
        weight=50;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg__co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg_.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg_.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg_.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg_.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg_.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\2a2BTg\data\ift_stimulator_adrenaline_2a2__b_tg_.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_TigzresqSplint: Splint
    {
        scope=2;
        displayName="Tigzresq splint";
        descriptionShort="Sometimes nothing is more important than having a fracture splint within easy reach. The founder of Tigzresq knows this firsthand.";
        model="ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\IFT_AlusplintTigzresq.p3d";
        itemSize[]={1,1};
        weight=220;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\AlusplintTigzresq\data\ift_item_meds_alusplint_tigzresq.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_NoobyShieldPotassiumIodideTablets: ChelatingTablets
    {
        scope=2;
        displayName="Nooby Shield potassium iodide tablets";
        descriptionShort="In small doses, potassium iodide is used to treat thyroid disorders and is widely available. Larger doses of 65 mg and above are rare, typically reserved for nuclear accident response operations. Usually stored at nuclear facilities or held by military and emergency services.";
        model="ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\IFT_DrugsPotassiumIodide.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\DrugsPotassiumIodide\data\ift_item_meds_drugs_potassium_iodide.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_TGVi24VaccinePrototype: AntiChemInjector
    {
        scope=2;
        displayName="TG-Vi-24 vaccine prototype (B.1.2 strain)";
        descriptionShort="Therapist's first attempt to stop the new virus strain. It doesn't provide a complete cure, but it slows the spread of the disease.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Pen\IFT_Pen.p3d";
        itemSize[]={1,1};
        weight=35;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Pen\data\ift_item_meds_pen_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Med_MedicalInjectorDevice: Inventory_Base
    {
        scope=2;
        displayName="Medical injector device";
        descriptionShort="A heavy metal device for mass medical injections.";
        model="ImportsFromTarkov\IFT_Items\Medicals\Medinjector\IFT_Medinjector.p3d";
        itemSize[]={2,2};
        weight=2500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0_ccdcdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Medicals\Medinjector\data\ift_item_meds_medinjector_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
