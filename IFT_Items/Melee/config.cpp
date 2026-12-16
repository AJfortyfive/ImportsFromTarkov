class CfgPatches
{
	class IFT_Items_Melee
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Consumables", "DZ_Gear_Tools", "DZ_Gear_Medical", "DZ_Gear_Cooking", "DZ_Gear_Crafting", "DZ_Weapons_Melee", "DZ_Vehicles_Parts", "DZ_Gear_Food", "DZ_Gear_Drinks", "DZ_Gear_Navigation", "DZ_Gear_Optics", "DZ_Gear_Containers", "DZ_Weapons_Explosives"};
	};
};
class CfgVehicles
{
    class Inventory_Base;
    class Sword;
    class PoliceBaton;
    class Machete;
    class Hatchet;
    class FirefighterAxe;
    class FieldShovel;
    class Crowbar;
    class CombatKnife;
    // ---- IFT loot port (generated) ----
    class IFT_Melee_FulcrumBayonet: CombatKnife
    {
        scope=2;
        displayName="ER FULCRUM BAYONET";
        descriptionShort="Following on from the successful FULCRUM knife, Extrema Ratio developed a bayonet version of that design. Like the original FULCRUM, this bayonet is extremely versatile and strong. The tanto-shaped blade allows for large amounts of work and wear while still keeping a sharp edge at its exceedingly sturdy tip. This feature, combined with a sharp false edge, makes the knife retain sufficient combat penetration capability to engage targets covered in heavy clothing, padding, or soft ballistic protections. Thanks to its weight and top-heavy balancing, the FULCRUM BAYONET blade is suitable for hard work on the field.";
        model="ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\IFT_FulcrumBayonet.p3d";
        itemSize[]={2,1};
        weight=450;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\FulcrumBayonet\data\ift_weapon_extrema_ratio_fulcrum_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_KibaTomahawk: Hatchet
    {
        scope=2;
        displayName="Kiba Arms Tactical Tomahawk";
        descriptionShort="A tactical tomahawk, multitool and breaching tool, all-in-one solution.";
        model="ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\IFT_KibaTomahawk.p3d";
        itemSize[]={1,3};
        weight=1861;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KibaTomahawk\data\ift_weapon_kiba_arms_axe_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_BarsA2607Damascus: CombatKnife
    {
        scope=2;
        displayName="Bars A-2607 Damascus knife";
        descriptionShort="The Bars A-2607 knife, forged of Damascus steel with a wenge handle and brass guard.";
        model="ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\IFT_BarsA2607Damascus.p3d";
        itemSize[]={2,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607Damascus\data\ift_weapon_bars_a_2607_damask_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_BarsA2607: CombatKnife
    {
        scope=2;
        displayName="Bars A-2607 95Kh18 knife";
        descriptionShort="The Bars A-2607 knife, forged of 95Kh18 steel with a fine wood handle and brass guard.";
        model="ImportsFromTarkov\IFT_Items\Melee\BarsA2607\IFT_BarsA2607.p3d";
        itemSize[]={2,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\BarsA2607\data\ift_weapon_bars_a_2607_95x18_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_AntiqueAxe: Hatchet
    {
        scope=2;
        displayName="Antique axe";
        descriptionShort="An antique axe with a damaged handle that belonged to the ancient clan of hatchlings called WYCC.";
        model="ImportsFromTarkov\IFT_Items\Melee\AntiqueAxe\IFT_AntiqueAxe.p3d";
        itemSize[]={1,2};
        weight=1100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Wyccaxe\data\ift_item_barter_valuable_wyccaxe.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_MPL50: FieldShovel
    {
        scope=2;
        displayName="MPL-50 entrenching tool";
        descriptionShort="MPL-50 (Malaya Pekhotnaya Lopata 50 - ""Small Infantry Spade 50"") is a small spade invented by a Danish officer Mads Johan Buch Linnemann in 1869. While nominally an entrenching tool, MPL-50 saw a wide range of wartime applications ranging from a close quarters combat weapon to a cooking utensil.";
        model="ImportsFromTarkov\IFT_Items\Melee\MPL50\IFT_MPL50.p3d";
        itemSize[]={1,3};
        weight=800;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MPL50\data\ift_weapon_voentorg_mpl_40_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_6Kh5Bayonet: CombatKnife
    {
        scope=2;
        displayName="6Kh5 Bayonet";
        descriptionShort="The so-called ""Item 6Kh5"" is a bayonet knife adopted in 1989 as a standard-issue for use with AK-74 assault rifles.";
        model="ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\IFT_6Kh5Bayonet.p3d";
        itemSize[]={2,1};
        weight=223;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\6Kh5Bayonet\data\ift_weapon_izhmash_6x5_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_MillerM2: Sword
    {
        scope=2;
        displayName="Miller Bros. Blades M-2 Tactical Sword";
        descriptionShort="The ""M-2"" short tactical sword, manufactured by Miller Bros. Blades.";
        model="ImportsFromTarkov\IFT_Items\Melee\MillerM2\IFT_MillerM2.p3d";
        itemSize[]={1,3};
        weight=1300;
        itemBehaviour=2;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2\data\ift_weapon_miller_bros_m_2_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_CrashAxe: Hatchet
    {
        scope=2;
        displayName="Crash Axe";
        descriptionShort="Designed as a tool for working with hard surfaces. Materials and construction are designed to provide optimal impact and strength. The head of the axe is made of 6AL4V titanium with a thickness of 2.85 inches.";
        model="ImportsFromTarkov\IFT_Items\Melee\CrashAxe\IFT_CrashAxe.p3d";
        itemSize[]={1,3};
        weight=1400;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CrashAxe\data\ift_weapon_strider_crash_axe_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_SP8Machete: Machete
    {
        scope=2;
        displayName="SP-8 Survival Machete";
        descriptionShort="SP-8 is a survival machete made of a single piece of high carbon steel. Manufactured by Ontario Knife Company.";
        model="ImportsFromTarkov\IFT_Items\Melee\SP8Machete\IFT_SP8Machete.p3d";
        itemSize[]={1,3};
        weight=635;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\SP8Machete\data\ift_weapon_ontario_sp_8_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_RedRebel: Hatchet
    {
        scope=2;
        displayName="Red Rebel ice pick";
        descriptionShort="A perfectly balanced ice axe, the tip is made of a single piece of hardened metal.";
        model="ImportsFromTarkov\IFT_Items\Melee\RedRebel\IFT_RedRebel.p3d";
        itemSize[]={1,3};
        weight=650;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\RedRebel\data\ift_weapon_dmm_rebel_adze_axe_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_CamperAxe: Hatchet
    {
        scope=2;
        displayName="Camper axe";
        descriptionShort="A universal travel axe for use in field conditions or in household. Also works as a melee weapon if things get too desperate.";
        model="ImportsFromTarkov\IFT_Items\Melee\CamperAxe\IFT_CamperAxe.p3d";
        itemSize[]={1,3};
        weight=640;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CamperAxe\data\ift_weapon_utility_axe_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_FreemanCrowbar: Crowbar
    {
        scope=2;
        displayName="Freeman crowbar";
        descriptionShort="A reliable steel crowbar manufactured by Freeman company. Caution! May lead to Resonance Cascade.";
        model="ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\IFT_FreemanCrowbar.p3d";
        itemSize[]={1,3};
        weight=1900;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\FreemanCrowbar\data\ift_weapon_gf_crowbar_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_CultistKnife: CombatKnife
    {
        scope=2;
        displayName="Cultist knife";
        descriptionShort="A knife of a strange shape and with strange signs, taken from the cultists. Seems like it is used as a ritual knife, but apparently it's not limited to this use. It has technological changes in the design intended for the use of toxic substances - it's better not to touch the blade.";
        model="ImportsFromTarkov\IFT_Items\Melee\CultistKnife\IFT_CultistKnife.p3d";
        itemSize[]={2,1};
        weight=280;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\CultistKnife\data\ift_weapon_knife_ritual_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_Taiga1: Machete
    {
        scope=2;
        displayName="UVSR Taiga-1 survival machete";
        descriptionShort="UVSR ""Device for carrying out rescue operations"" Taiga-1. A truly versatile survival tool. It is a weapon and a shovel and an axe and everything you can imagine. It was developed and produced in the USSR for various agencies.";
        model="ImportsFromTarkov\IFT_Items\Melee\Taiga1\IFT_Taiga1.p3d";
        itemSize[]={1,3};
        weight=640;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Taiga1\data\ift_weapon_usvr_taiga_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_VoodooHawk: Hatchet
    {
        scope=2;
        displayName="SOG Voodoo Hawk tactical tomahawk";
        descriptionShort="SOG has combined its three best features: an extended cutting head, compact glass-reinforced nylon handle, and a metal butt cap on the end.";
        model="ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\IFT_VoodooHawk.p3d";
        itemSize[]={1,2};
        weight=807;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\VoodooHawk\data\ift_weapon_sog_voodoo_hawk_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_PRTaran: PoliceBaton
    {
        scope=2;
        displayName="PR-Taran police baton";
        descriptionShort="The PR-Taran baton with side handle is used by law enforcement agencies for protection and crowd control.";
        model="ImportsFromTarkov\IFT_Items\Melee\PRTaran\IFT_PRTaran.p3d";
        itemSize[]={1,2};
        weight=750;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\PRTaran\data\ift_weapon_pr_taran_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_M48Kukri: Machete
    {
        scope=2;
        displayName="United Cutlery M48 Tactical Kukri";
        descriptionShort="A 48 series tactical kukri manufactured by United Cutlery. Features a stainless steel blade and rubberized handle. A great addition to every survivalist's arsenal!";
        model="ImportsFromTarkov\IFT_Items\Melee\M48Kukri\IFT_M48Kukri.p3d";
        itemSize[]={2,1};
        weight=450;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\M48Kukri\data\ift_weapon_united_cutlery_m48_kukri_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_Gladius: Machete
    {
        scope=2;
        displayName="APOK Tactical Wasteland Gladius";
        descriptionShort="The Tactical Wasteland Gladius sword, manufactured by APOK. Arena champion's prime melee weapon. Rumors are that this is the exact blade that the gladiator Voron used to fight with. Or at least it looks like one.";
        model="ImportsFromTarkov\IFT_Items\Melee\Gladius\IFT_Gladius.p3d";
        itemSize[]={1,4};
        weight=1247;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\Gladius\data\ift_weapon_apoc_wasteland_gladius_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_Akula: CombatKnife
    {
        scope=2;
        displayName="Akula push dagger";
        descriptionShort="As dangerous as the fish it's named after.";
        model="ImportsFromTarkov\IFT_Items\Melee\Akula\IFT_Akula.p3d";
        itemSize[]={1,1};
        weight=155;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Akula\data\ift_weapon_semin_push_dagger_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_ChainedLabrys: FirefighterAxe
    {
        scope=2;
        displayName="Chained Labrys";
        descriptionShort="A two-handed axe made out of a sewer hatch... With that weight, a single blow is enough to split a skull, whether the blade is sharp or not.";
        model="ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\IFT_ChainedLabrys.p3d";
        itemSize[]={5,5};
        weight=19080;
        itemBehaviour=2;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\ChainedLabrys\data\ift_weapon_labris_axe_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_MillerM2Brown: Sword
    {
        scope=2;
        displayName="Miller Bros. Blades M-2 Tactical Sword (Brown)";
        descriptionShort="The ""M-2"" short tactical sword, manufactured by Miller Bros. Blades. Brown version.";
        model="ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\IFT_MillerM2Brown.p3d";
        itemSize[]={1,3};
        weight=1300;
        itemBehaviour=2;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\MillerM2Brown\data\ift_weapon_miller_bros_m_2_brown_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_Finka: CombatKnife
    {
        scope=2;
        displayName="NKVD Finka knife";
        descriptionShort="A replica of the Soviet combat knife crafted by Norvinsk masters, based on Finnish and Swedish designs. Originally used as a utility tool and, when necessary, in combat, the Finka earned a reputation for simplicity and reliability. Its design provides a comfortable, secure grip. Today, it serves more as a collectible piece than a practical weapon.";
        model="ImportsFromTarkov\IFT_Items\Melee\Finka\IFT_Finka.p3d";
        itemSize[]={2,1};
        weight=223;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Finka\data\ift_weapon_finka_nkvd_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_KABAR: CombatKnife
    {
        scope=2;
        displayName="KA-BAR USMC Fighter knife";
        descriptionShort="One of the world's most iconic combat knives, adopted by the U.S. Marine Corps and U.S. Navy in 1942. Its effectiveness has been proven across hundreds of combat operations.";
        model="ImportsFromTarkov\IFT_Items\Melee\KABAR\IFT_KABAR.p3d";
        itemSize[]={2,1};
        weight=320;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\KABAR\data\ift_weapon_kabar_usmc_fighter_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_Jagdkommando: CombatKnife
    {
        scope=2;
        displayName="Microtech Jagdkommando knife";
        descriptionShort="A full-metal tactical dagger distinguished by its unique triple-edged spiral blade. Designed for deep penetration and devastating puncture wounds. A dangerous and truly one-of-a-kind weapon.";
        model="ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\IFT_Jagdkommando.p3d";
        itemSize[]={3,1};
        weight=580;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Jagdkommando\data\ift_weapon_microtech_jagdkommando_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_Kasatka: CombatKnife
    {
        scope=2;
        displayName="Kasatka push dagger";
        descriptionShort="A push dagger with a simple wooden handle.";
        model="ImportsFromTarkov\IFT_Items\Melee\Kasatka\IFT_Kasatka.p3d";
        itemSize[]={1,1};
        weight=155;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\Kasatka\data\ift_weapon_semin_push_dagger_light_wood_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Melee_FinkaIvory: CombatKnife
    {
        scope=2;
        displayName="NKVD Finka knife";
        descriptionShort="A replica of a Soviet combat knife made by Norvinsk craftsmen, modeled after Finnish and Swedish knives. The knife could be used as an auxiliary tool or, when necessary, in combat. This particular specimen looks more like a souvenir.";
        model="ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\IFT_FinkaIvory.p3d";
        itemSize[]={2,1};
        weight=223;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0_co.paa","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod0.rvmat","ImportsFromTarkov\IFT_Items\Melee\FinkaIvory\data\ift_weapon_finka_nkvd_ivory_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
