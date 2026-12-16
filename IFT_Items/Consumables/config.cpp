class CfgPatches
{
	class IFT_Items_Consumables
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
    class Zagorky_ColorBase;
    class WaterBottle;
    class SodaCan_ColorBase;
    class PowderedMilk;
    class Marmalade;
    class FilteringBottle;
    class Crackers;
    class BoxCerealCrunchin;
    class BakedBeansCan_Opened;
    class BakedBeansCan;
    // ---- IFT loot port (generated) ----
    class IFT_FoodCan_Base: BakedBeansCan
    {
        scope=0;
    };
    class IFT_FoodCan_Opened_Base: BakedBeansCan_Opened
    {
        scope=0;
    };
    class IFT_Food_ArmyCrackers: Crackers
    {
        scope=2;
        displayName="Army crackers";
        descriptionShort="A small pack of saltine crackers usually found in Russian army combat rations.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\IFT_Galette.p3d";
        itemSize[]={1,1};
        weight=200;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0_cbbbbbb_co.paa","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0_cacacac_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Food\Galette\data\ift_item_galettte_pack_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_SlickersChocolateBar: Zagorky_ColorBase
    {
        scope=2;
        displayName="Slickers chocolate bar";
        descriptionShort="A sweet nutritional bar for a quick bite. Well balanced in proteins, fiber, and vitamins, but a bit over the top in sweetness.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\IFT_Slickers.p3d";
        itemSize[]={1,1};
        weight=48;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Slickers\data\ift_item_slickers_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfPacificSaury: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of pacific saury";
        descriptionShort="Smoked pacific saury in a tin can offers some easily digestible protein and aliphatic acid, making it a nice addition to the ration.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\IFT_CannedSaira.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfPacificSaury_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of pacific saury";
        descriptionShort="Smoked pacific saury in a tin can offers some easily digestible protein and aliphatic acid, making it a nice addition to the ration.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\IFT_CannedSaira.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CannedSaira\data\ift_item_canned_saira_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfCondensedMilk: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of condensed milk";
        descriptionShort="Condensed milk, also called ""Sguschyonka"" in Russia, once was a part of field ration for the Union soldiers in Civil War, but later reached unprecedented popularity in post-Soviet countries, becoming almost a staple product. Canned, it can be stored for decades and remain just as sweet, tasty and nutritious.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\IFT_CondensedMilk.p3d";
        itemSize[]={1,1};
        weight=440;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfCondensedMilk_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of condensed milk";
        descriptionShort="Condensed milk, also called ""Sguschyonka"" in Russia, once was a part of field ration for the Union soldiers in Civil War, but later reached unprecedented popularity in post-Soviet countries, becoming almost a staple product. Canned, it can be stored for decades and remain just as sweet, tasty and nutritious.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\IFT_CondensedMilk.p3d";
        itemSize[]={1,1};
        weight=440;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\CondensedMilk\data\ift_item_food_condensed_milk_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_RyeCroutons: Crackers
    {
        scope=2;
        displayName="Rye croutons";
        descriptionShort="Croutons from the traditional Russian sourdough rye Borodinskiy bread.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\IFT_SnacksBorodynsky.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0_cd0d0d0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksBorodynsky\data\ift_item_snacks_borodynsky_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfHumpbackSalmon: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of humpback salmon";
        descriptionShort="A can of humpback salmon, a tasty source of aliphatic acids and niacin.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\IFT_Humpback.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0_cd0cdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfHumpbackSalmon_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of humpback salmon";
        descriptionShort="A can of humpback salmon, a tasty source of aliphatic acids and niacin.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\IFT_Humpback.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0_cd0cdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Humpback\data\ift_item_canned_humpback_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfGreenPeas: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of green peas";
        descriptionShort="Can of green peas, rich in vitamins and selenium, which makes it especially valuable in the dubious environmental conditions of the Norvinsk region.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\IFT_Peas.p3d";
        itemSize[]={1,1};
        weight=462;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0_cb8b8b8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfGreenPeas_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of green peas";
        descriptionShort="Can of green peas, rich in vitamins and selenium, which makes it especially valuable in the dubious environmental conditions of the Norvinsk region.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\IFT_Peas.p3d";
        itemSize[]={1,1};
        weight=462;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0_cb8b8b8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Peas\data\ift_item_canned_peas_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfBeefStewSmall: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of beef stew (Small)";
        descriptionShort="A small amount of canned beef stew, commonly referred to as ""tushonka"", can be stored for years, thus rivaling condensed milk in importance as a food supply for both military and tourists.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\IFT_Beefstew2.p3d";
        itemSize[]={1,1};
        weight=340;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0_cb2b2b2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfBeefStewSmall_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of beef stew (Small)";
        descriptionShort="A small amount of canned beef stew, commonly referred to as ""tushonka"", can be stored for years, thus rivaling condensed milk in importance as a food supply for both military and tourists.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\IFT_Beefstew2.p3d";
        itemSize[]={1,1};
        weight=340;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0_cb2b2b2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew2\data\ift_item_canned_beefstew_2_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfSquashSpread: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of squash spread";
        descriptionShort="A can of squash spread, a little vegetable treasure that goes well with almost anything and boasts an impressive set of vitamins and minerals.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\IFT_MarrowPuree.p3d";
        itemSize[]={1,1};
        weight=430;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0_cc7c7c7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfSquashSpread_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of squash spread";
        descriptionShort="A can of squash spread, a little vegetable treasure that goes well with almost anything and boasts an impressive set of vitamins and minerals.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\IFT_MarrowPuree.p3d";
        itemSize[]={1,1};
        weight=430;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0_cc7c7c7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\MarrowPuree\data\ift_item_canned_marrow_puree_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_PackOfOatFlakes: BoxCerealCrunchin
    {
        scope=2;
        displayName="Pack of oat flakes";
        descriptionShort="Package of oat flakes, primary component of healthy porridge for breakfast.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\IFT_Oatmeal.p3d";
        itemSize[]={1,2};
        weight=400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0_cdadada_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Oatmeal\data\ift_item_oatmeal_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfHerring: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of herring";
        descriptionShort="Canned herring, probably the lightest meal among canned fish, is rich with calcium and magnesium.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\IFT_Herring.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0_cc3c3c3_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfHerring_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of herring";
        descriptionShort="Canned herring, probably the lightest meal among canned fish, is rich with calcium and magnesium.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\IFT_Herring.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0_cc3c3c3_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Herring\data\ift_item_canned_herring_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfBeefStewLarge: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of beef stew (Large)";
        descriptionShort="A large amount of canned beef stew, commonly referred to as ""tushonka"", can be stored for years, thus rivaling condensed milk in importance as a food supply for both military and tourists.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\IFT_Beefstew.p3d";
        itemSize[]={1,1};
        weight=378;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0_cc5c5c5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfBeefStewLarge_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of beef stew (Large)";
        descriptionShort="A large amount of canned beef stew, commonly referred to as ""tushonka"", can be stored for years, thus rivaling condensed milk in importance as a food supply for both military and tourists.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\IFT_Beefstew.p3d";
        itemSize[]={1,1};
        weight=378;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0_cc5c5c5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Beefstew\data\ift_item_canned_beefstew_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_AlyonkaChocolateBar: Zagorky_ColorBase
    {
        scope=2;
        displayName="Alyonka chocolate bar";
        descriptionShort="The famous milk chocolate of post-Soviet times, sweet and creamy.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\IFT_Alyonka.p3d";
        itemSize[]={1,1};
        weight=100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0_c9e9e9e_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Alyonka\data\ift_item_alyonka_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_EmelyaRyeCroutons: Crackers
    {
        scope=2;
        displayName="Emelya rye croutons";
        descriptionShort="Emelya rye croutons with assorted flavors were a favorite snack for kids and ""cracking open a cold one while watching movies"" enjoyers. Although, these days you won't find either the kids or any movies in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\IFT_SnacksEmelya.p3d";
        itemSize[]={1,1};
        weight=40;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0_cd6d6d6_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnacksEmelya\data\ift_item_snacks_emelya_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_IskraRationPack: BoxCerealCrunchin
    {
        scope=2;
        displayName="Iskra ration pack";
        descriptionShort="The compact package of a field ration includes everything you need for a comfortable nutrition of an adult person in the most difficult conditions.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\IFT_Ifr.p3d";
        itemSize[]={1,2};
        weight=1750;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0_cdadada_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ifr\data\ift_item_ifr_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_MRERationPack: BoxCerealCrunchin
    {
        scope=2;
        displayName="MRE ration pack";
        descriptionShort="MRE (Meal, Ready-to-Eat) is an individual daily food ration developed for the United States Army. MRE packaging is designed for harsh operating conditions and protection from weather exposure, which allows not to worry about storage conditions. Contains a lot of different products to quench your hunger in the field conditions.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\IFT_Mre.p3d";
        itemSize[]={1,2};
        weight=740;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mre\data\ift_item_mre_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_PackOfSugar: PowderedMilk
    {
        scope=2;
        displayName="Pack of sugar";
        descriptionShort="A packet of lump sugar. A rare thing in conditions of total food shortage. It is also used in brewing.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\IFT_Sugar.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0_cb8b8b8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sugar\data\ift_item_sugar_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_JarOfDevilDogMayo: Marmalade
    {
        scope=2;
        displayName="Jar of DevilDog mayo";
        descriptionShort="This ""DevilDog's"" brand mayonnaise is quite famous in Tarkov. Recommended to use with boiled potatoes.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\IFT_Mayo.p3d";
        itemSize[]={1,1};
        weight=850;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Mayo\data\ift_item_food_mayo.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfSprats: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of sprats";
        descriptionShort="Delicacy sprats from the Alconafter company.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\IFT_Sprats.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfSprats_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of sprats";
        descriptionShort="Delicacy sprats from the Alconafter company.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\IFT_Sprats.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sprats\data\ift_item_food_sprats.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_SaltyDogBeefSausage: Crackers
    {
        scope=2;
        displayName="Salty Dog beef sausage";
        descriptionShort="The legendary and rare smoked sausage ""Salty Dog"". No, it's not made of dogs, it's just the name.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\IFT_Sausage.p3d";
        itemSize[]={2,1};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Sausage\data\ift_item_food_sausage_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_PackOfInstantNoodles: BoxCerealCrunchin
    {
        scope=2;
        displayName="Pack of instant noodles";
        descriptionShort="A pack of instant noodles. No hot water? Too bad. Eat it dry.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\IFT_Ranton.p3d";
        itemSize[]={1,1};
        weight=90;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0_c9a9a9a_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Ranton\data\ift_item_food_ranton_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_PackOfTarkerDriedMeat: Crackers
    {
        scope=2;
        displayName="Pack of Tarker dried meat";
        descriptionShort="A vacuum pack with slices of beef jerky. Yum yum.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\IFT_SnackerBeef.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0_c9a9a9a_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\SnackerBeef\data\ift_item_food_snacker_beef_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfWater06L: WaterBottle
    {
        scope=2;
        displayName="Bottle of water (0.6L)";
        descriptionShort="A 0.6 liter bottle of water. The bottle itself might be a bit dirty, but the water is clean. Hopefully.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\IFT_WaterBottle.p3d";
        itemSize[]={1,2};
        weight=650;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0_ccccccc_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterBottle\data\ift_item_water_bottle_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_PackOfRussianArmyPineappleJuice: SodaCan_ColorBase
    {
        scope=2;
        displayName="Pack of Russian Army pineapple juice";
        descriptionShort="""Russian Army"" reconstituted pineapple juice. It's hard to imagine a better source of carbs and vitamins under blockade conditions.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\IFT_JuiceArmy.p3d";
        itemSize[]={1,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0_ce5e5e5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceArmy\data\ift_item_juice_army_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_CanOfIceGreenTea: SodaCan_ColorBase
    {
        scope=2;
        displayName="Can of Ice Green tea";
        descriptionShort="A sweetened green tea drink, for ice-cold consumption.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\IFT_Icegreen.p3d";
        itemSize[]={1,1};
        weight=300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0_cacacac_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Icegreen\data\ift_item_icegeen_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_PackOfAppleJuice: SodaCan_ColorBase
    {
        scope=2;
        displayName="Pack of apple juice";
        descriptionShort="Clarified and reconstituted apple juice, refreshing and sweet.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\IFT_JuiceApple.p3d";
        itemSize[]={1,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0_cd0d0d0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceApple\data\ift_item_juice_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_PackOfGrandJuice: SodaCan_ColorBase
    {
        scope=2;
        displayName="Pack of Grand juice";
        descriptionShort="The ""Grand"" grapefruit juice, great drink for those who lack bitterness in their lives.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\IFT_JuiceGrand.p3d";
        itemSize[]={1,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0_cbbbbbb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceGrand\data\ift_item_juice_grand_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_PackOfVitaJuice: SodaCan_ColorBase
    {
        scope=2;
        displayName="Pack of Vita juice";
        descriptionShort="Multifruit and multivitamin juice can be confusing tastewise, but it sure is healthy.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\IFT_JuiceVita.p3d";
        itemSize[]={1,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0_ccacaca_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\JuiceVita\data\ift_item_juice_vita_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_CanOfMaxEnergyEnergyDrink: SodaCan_ColorBase
    {
        scope=2;
        displayName="Can of Max Energy energy drink";
        descriptionShort="Max Energy energy drink, designed like a battery, but different in contents - regular caffeine, sugar, and flavoring.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\IFT_Maxenergy.p3d";
        itemSize[]={1,1};
        weight=360;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0_ccccccc_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Maxenergy\data\ift_item_maxenergy_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_CanOfTarColaSoda: SodaCan_ColorBase
    {
        scope=2;
        displayName="Can of TarCola soda";
        descriptionShort="TarCola is a widely spread cola-flavored soft drink produced by a local drinks manufacturer before the conflict.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\IFT_Tarcola.p3d";
        itemSize[]={1,1};
        weight=360;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0_ce1e1e1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tarcola\data\ift_item_tarcola_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_PackOfMilk: SodaCan_ColorBase
    {
        scope=2;
        displayName="Pack of milk";
        descriptionShort="A 1 litre box of milk that mysteriously survived until now. Drink at your own discretion.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\IFT_Tetrapak.p3d";
        itemSize[]={1,2};
        weight=1000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0_cd4d4d4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Tetrapak\data\ift_item_tetrapak_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_CanOfHotRodEnergyDrink: SodaCan_ColorBase
    {
        scope=2;
        displayName="Can of Hot Rod energy drink";
        descriptionShort="Hot Rod, though being the most recognizable energy drink in the world, is not much more powerful than its counterparts. The standards are the same for all.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\IFT_Hotrod.p3d";
        itemSize[]={1,1};
        weight=540;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0_ce5e5e5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Hotrod\data\ift_item_hotrod_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_AquamariWaterBottleWithFilter: FilteringBottle
    {
        scope=2;
        displayName="Aquamari water bottle with filter";
        descriptionShort="Purified and enriched bottled water with a CR-100 filter, 0.6L.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\IFT_Filterbottle.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0_ce7e7e7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Filterbottle\data\ift_item_filterbottle_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_CanisterWithPurifiedWater: WaterBottle
    {
        scope=2;
        displayName="Canister with purified water";
        descriptionShort="Enriched purified water, which is not only delicious, but also good for your health. Chug all of it in one go, we dare you.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\IFT_Purewater.p3d";
        itemSize[]={2,2};
        weight=3300;
        varQuantityInit=5000;
        varQuantityMax=5000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Purewater\data\ift_item_food_purewater.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfFierceHatchlingMoonshine: WaterBottle
    {
        scope=2;
        displayName="Bottle of Fierce Hatchling moonshine";
        descriptionShort="A first-class moonshine straight from the Hideout. Sixfold distillation, purification, crystallization, and ionization of the boiling process led to the creation of this 79-degree drink. Remember that drinking alcohol can lead to tragic consequences.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\IFT_AlcoholMoonshine.p3d";
        itemSize[]={1,2};
        weight=1200;
        varLiquidTypeInit=2048;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0_cadadad_co.paa","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1_cbebebe_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod0.rvmat","ImportsFromTarkov\IFT_Items\Consumables\Drinks\AlcoholMoonshine\data\ift_item_alcohol_moonshine_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfDanJackielWhiskey: WaterBottle
    {
        scope=2;
        displayName="Bottle of Dan Jackiel whiskey";
        descriptionShort="The most popular whiskey among the PMCs. The unique filtration of the drink occurs through charcoal obtained from the burning of Samara sugar birch. This is an alcohol drink, and alcohol is harmful. Especially for such a warrior like you.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\IFT_Jack.p3d";
        itemSize[]={1,2};
        weight=1400;
        varLiquidTypeInit=2048;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Jack\data\ift_item_food_jack.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfTarkovskayaVodka: WaterBottle
    {
        scope=2;
        displayName="Bottle of Tarkovskaya vodka";
        descriptionShort="""Tarkov fire water"". It is not recommended to consume it in general, alcohol is harmful and all that, but sometimes it is necessary to relax after the battle. No need to raid area 51 to see them aliens after all.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\IFT_Vodka.p3d";
        itemSize[]={1,2};
        weight=1600;
        varLiquidTypeInit=2048;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Vodka\data\ift_item_food_vodka.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfNorvinskyYadreniyPremiumKvass06L: WaterBottle
    {
        scope=2;
        displayName="Bottle of Norvinsky Yadreniy premium kvass (0.6L)";
        descriptionShort="Norvinsky Premium, a truly refreshing kvass. Kvass is made by the natural fermentation of bread, such as wheat, rye, or barley, and sometimes flavoured using fruit, berries, raisins, or birch sap. One of the traditional Slavic drinks, it is not just a tasty, but also a healthy product. It is for a reason that in Russian tales it is constantly drunk by Bogatyrs to regain their power.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\IFT_Kvas.p3d";
        itemSize[]={1,2};
        weight=621;
        varLiquidTypeInit=4096;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0_ccdcdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Kvas\data\ift_item_drink_kvas_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_EmergencyWaterRation: SodaCan_ColorBase
    {
        scope=2;
        displayName="Emergency Water Ration";
        descriptionShort="Drinking water for use in case of emergency and other circumstances where an emergency supply of liquid is needed, ready to be stored for several years.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\IFT_Waterration.p3d";
        itemSize[]={1,1};
        weight=128;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0_ccdcdcd_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Waterration\data\ift_item_drink_waterration_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_CanOfRatColaSoda: SodaCan_ColorBase
    {
        scope=2;
        displayName="Can of RatCola soda";
        descriptionShort="Limited edition RatCola from the General Sam brand. The secret recipe of this cola still remains a mystery.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\IFT_Ratcola.p3d";
        itemSize[]={1,1};
        weight=360;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola_ce1e1e1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Ratcola\data\ift_item_ratcola.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfPevkoLightBeer: WaterBottle
    {
        scope=2;
        displayName="Bottle of Pevko Light beer";
        descriptionShort="Mmmmm... Pevko. The legendary drink of the streets of Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\IFT_Beer1.p3d";
        itemSize[]={1,2};
        weight=850;
        varLiquidTypeInit=4096;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer_ce4e4e4_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\Beer1\data\ift_item_drink_beer.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_FrenchBakeryBaguette: Crackers
    {
        scope=2;
        displayName="French bakery baguette";
        descriptionShort="A traditional French baguette baked in full compliance with the 1993 French Bread Decree. Many TerraGroup employees were willing to take quite a detour on their way to work just to pick one up. It's easily recognized by the distinctive ""Cocaoo_"" stamp the baker marked on every loaf.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\IFT_Baguette.p3d";
        itemSize[]={3,1};
        weight=250;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Baguette\data\ift_item_food_baguette_loot_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfGigaBeefMeat: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of GigaBeef meat";
        descriptionShort="A special edition, oversized can of GigaBeef, made to a traditional British recipe. Some say a meal of this quality even helps you think more clearly… though results may vary.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\IFT_Gigabeef.p3d";
        itemSize[]={2,2};
        weight=1450;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfGigaBeefMeat_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of GigaBeef meat";
        descriptionShort="A special edition, oversized can of GigaBeef, made to a traditional British recipe. Some say a meal of this quality even helps you think more clearly… though results may vary.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\IFT_Gigabeef.p3d";
        itemSize[]={2,2};
        weight=1450;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\Gigabeef\data\ift_item_food_gigabeef_loot_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfDuckPate: IFT_FoodCan_Base
    {
        scope=2;
        displayName="Can of duck pate";
        descriptionShort="A spreadable meat product made from cooked ingredients, produced by Norvinsk Poultry Plant. No ducks were harmed in the making. Probably.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\IFT_PateDuck.p3d";
        itemSize[]={1,1};
        weight=340;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0_cb2b2b2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Food_CanOfDuckPate_Opened: IFT_FoodCan_Opened_Base
    {
        scope=2;
        displayName="Can of duck pate";
        descriptionShort="A spreadable meat product made from cooked ingredients, produced by Norvinsk Poultry Plant. No ducks were harmed in the making. Probably.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\IFT_PateDuck.p3d";
        itemSize[]={1,1};
        weight=340;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0_cb2b2b2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Food\PateDuck\data\ift_item_food_pate_duck_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Drink_BottleOfYMXCWater: WaterBottle
    {
        scope=2;
        displayName="Bottle of YMXC water";
        descriptionShort="A bottle of water from the limited-edition YMXC series released to commemorate the first international marathon held in Tarkov. The race was won by a runner from China, who was the first to reach the finish line at the southern port terminal.";
        model="ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\IFT_WaterSkeleton.p3d";
        itemSize[]={1,2};
        weight=750;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0_ce7e7e7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Consumables\Drinks\WaterSkeleton\data\ift_item_drink_water_skeleton_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
