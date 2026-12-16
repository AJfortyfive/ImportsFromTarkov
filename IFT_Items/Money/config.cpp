class CfgPatches
{
	class IFT_Items_Money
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
    // ---- IFT loot port (generated) ----
    class IFT_Money_Roubles: Inventory_Base
    {
        scope=2;
        displayName="Roubles";
        descriptionShort="A few notes of the still-valued Russian rouble.";
        model="ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\IFT_MoneyRubleSmall.p3d";
        itemSize[]={1,1};
        weight=100;
        canBeSplit=1;
        varQuantityInit=10000;
        varQuantityMin=0;
        varQuantityMax=1000000;
        varQuantityDestroyOnMin=1;
        varStackMax=1000000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Money_Dollars: Inventory_Base
    {
        scope=2;
        displayName="Dollars";
        descriptionShort="Several United States dollar bills.";
        model="ImportsFromTarkov\IFT_Items\Money\MoneyDollarSmall\IFT_MoneyDollarSmall.p3d";
        itemSize[]={1,1};
        weight=100;
        canBeSplit=1;
        varQuantityInit=500;
        varQuantityMin=0;
        varQuantityMax=50000;
        varQuantityDestroyOnMin=1;
        varStackMax=50000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Money_Euros: Inventory_Base
    {
        scope=2;
        displayName="Euros";
        descriptionShort="Several notes of the EU currency.";
        model="ImportsFromTarkov\IFT_Items\Money\MoneyEuroSmall\IFT_MoneyEuroSmall.p3d";
        itemSize[]={1,1};
        weight=100;
        canBeSplit=1;
        varQuantityInit=500;
        varQuantityMin=0;
        varQuantityMax=50000;
        varQuantityDestroyOnMin=1;
        varStackMax=50000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Money\MoneyRubleSmall\data\ift_item_money.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
