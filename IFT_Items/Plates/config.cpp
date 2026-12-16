class CfgPatches
{
	class IFT_Items_Plates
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
    // ---- IFT loot port (generated) ----
    class IFT_Plate_GranitBr5: Inventory_Base
    {
        scope=2;
        displayName="Granit Br5 ballistic plate";
        descriptionShort="Granit Br5 ballistic plates are unified for use in both chest and back sections of the body armor. Features improved ergonomic characteristics: anatomical shape and division into two panels provides an optimal fit to the user's figure, increasing the comfort of use.";
        model="ImportsFromTarkov\IFT_Items\Plates\GranitBr5\IFT_GranitBr5.p3d";
        itemSize[]={2,2};
        weight=3300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\GranitBr5\data\ift_item_equipment_plate_granit_5a_front_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_GranitSide: Inventory_Base
    {
        scope=2;
        displayName="Granit ballistic plate (Side)";
        descriptionShort="Granit Side is a ceramic ballistic plate for torso side pouches of Russian bulletproof vests and plate carriers.";
        model="ImportsFromTarkov\IFT_Items\Plates\GranitSide\IFT_GranitSide.p3d";
        itemSize[]={1,1};
        weight=1300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\GranitSide\data\ift_item_equipment_plate_granit_br5_side_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_ESBISide: Inventory_Base
    {
        scope=2;
        displayName="ESBI level IV ballistic plate (Side)";
        descriptionShort="Enhanced Side Ballistic Inserts (ESBI) is a ceramic ballistic plate for torso side plate pouches.";
        model="ImportsFromTarkov\IFT_Items\Plates\ESBISide\IFT_ESBISide.p3d";
        itemSize[]={1,1};
        weight=1150;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\ESBISide\data\ift_item_equipment_plate_esbi_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_ESAPI: Inventory_Base
    {
        scope=2;
        displayName="ESAPI level IV ballistic plate";
        descriptionShort="Enhanced Small Arms Protective Insert (ESAPI) is a ceramic ballistic plate for torso front and back pouches of plate carrier.";
        model="ImportsFromTarkov\IFT_Items\Plates\ESAPI\IFT_ESAPI.p3d";
        itemSize[]={2,2};
        weight=3200;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\ESAPI\data\ift_item_equipment_plate_pgd_esapi_iv_sa_medium.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_Granit4Back: Inventory_Base
    {
        scope=2;
        displayName="Granit 4 ballistic plates (Back)";
        descriptionShort="Two Granit 4RS armor plates for the back section of 6B13 body armor. Features improved ergonomic characteristics: anatomical shape and division into two panels provides an optimal fit to the user's figure, increasing the comfort of use.";
        model="ImportsFromTarkov\IFT_Items\Plates\Granit4Back\IFT_Granit4Back.p3d";
        itemSize[]={2,2};
        weight=3300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\Granit4Back\data\ift_item_equipment_plate_granit_4_back_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_6B12Front: Inventory_Base
    {
        scope=2;
        displayName="6B12 ballistic plates (Front)";
        descriptionShort="Armored steel plates for torso front pouches of Russian bulletproof vests.";
        model="ImportsFromTarkov\IFT_Items\Plates\6B12Front\IFT_6B12Front.p3d";
        itemSize[]={2,3};
        weight=4600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\6B12Front\data\ift_item_equipment_plate_korund_front_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_KorundSide: Inventory_Base
    {
        scope=2;
        displayName="Korund-VM ballistic plate (Side)";
        descriptionShort="Steel ballistic plate for side pouches of Russian bulletproof vests.";
        model="ImportsFromTarkov\IFT_Items\Plates\KorundSide\IFT_KorundSide.p3d";
        itemSize[]={1,1};
        weight=1100;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\KorundSide\data\ift_item_equipment_plate_korund_side_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_Granit4RSFront: Inventory_Base
    {
        scope=2;
        displayName="Granit 4RS ballistic plate (Front)";
        descriptionShort="A ceramic ballistic plate for torso front pouch of Zhuk, Gzhel, 6B13, 6B23-2 bulletproof vests.";
        model="ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\IFT_Granit4RSFront.p3d";
        itemSize[]={2,3};
        weight=3500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\Granit4RSFront\data\ift_item_equipment_plate_granit_4rs_front.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_KorundVMFront: Inventory_Base
    {
        scope=2;
        displayName="Korund-VM ballistic plates (Front)";
        descriptionShort="A combination of armored steel plates for torso front pouches of Russian bulletproof vests.";
        model="ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\IFT_KorundVMFront.p3d";
        itemSize[]={2,3};
        weight=3400;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMFront\data\ift_item_equipment_plate_korund_vmk_front_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_AR500: Inventory_Base
    {
        scope=2;
        displayName="AR500 Legacy Plate ballistic plate";
        descriptionShort="A combined materials ballistic plate for torso front and back pouches of plate carrier.";
        model="ImportsFromTarkov\IFT_Items\Plates\AR500\IFT_AR500.p3d";
        itemSize[]={2,2};
        weight=3850;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\AR500\data\ift_item_equipment_plate_ar500_new.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Plate_KorundVMBack: Inventory_Base
    {
        scope=2;
        displayName="Korund-VM ballistic plate (Back)";
        descriptionShort="An armored steel plate for torso rear pouch of 6b23-1, 6b23-2, Korund and Bagariy bulletproof vests.";
        model="ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\IFT_KorundVMBack.p3d";
        itemSize[]={2,2};
        weight=2300;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Plates\KorundVMBack\data\ift_item_equipment_plate_korund_vmk_back.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
