class CfgPatches
{
	class IFT_Items_Containers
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
    class Container_Base;
    // ---- IFT loot port (generated) ----
    class IFT_Case_Pistol: Container_Base
    {
        scope=2;
        displayName="Pistol case";
        descriptionShort="A small case for pistol and ammunition storage.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\IFT_ContainerPistolCase.p3d";
        itemSize[]={2,2};
        weight=500;
        itemsCargoSize[]={4,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPistolCase\data\ift_case_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_SimpleWallet: Container_Base
    {
        scope=2;
        displayName="Simple wallet";
        descriptionShort="A simple wallet for storing money.";
        model="ImportsFromTarkov\IFT_Items\Containers\Wallet\IFT_Wallet.p3d";
        itemSize[]={1,1};
        weight=150;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet_ce5e5e5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Documents: Container_Base
    {
        scope=2;
        displayName="Documents case";
        descriptionShort="A leather field case for document and map storage.";
        model="ImportsFromTarkov\IFT_Items\Containers\Docbag\IFT_Docbag.p3d";
        itemSize[]={1,2};
        weight=820;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Docbag\data\ift_item_info_docbag.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_BankCase: Container_Base
    {
        scope=2;
        displayName="Bank case";
        descriptionShort="An armored bank case. It clearly hides something valuable, and thus survived many attempts of breaking it open.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\IFT_ContainerCaseBank.p3d";
        itemSize[]={4,4};
        weight=7000;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseBank\data\ift_casezerogeo.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_SafetyDepositCase: Container_Base
    {
        scope=2;
        displayName="Case from safety deposit box";
        descriptionShort="A closed armored case for storing valuable items or documents.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerBox\IFT_ContainerBox.p3d";
        itemSize[]={2,2};
        weight=3000;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBox\data\ift_security_box.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Quest_CarbonCase: Container_Base
    {
        scope=2;
        displayName="Carbon case";
        descriptionShort="An expensive-looking armored case, which has ""Property of TerraGroup Labs Inc"" written on it.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\IFT_ContainerCarbonCase.p3d";
        itemSize[]={4,4};
        weight=6000;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo__co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo_.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo_.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo_.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo_.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo_.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCarbonCase\data\ift_low__albedo_.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_KeyTool: Container_Base
    {
        scope=2;
        displayName="Key tool";
        descriptionShort="A special tool for storing all your keys in one convenient place.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\IFT_ContainerKeybar.p3d";
        itemSize[]={1,1};
        weight=200;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeybar\data\ift_item_container_keybar.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Money: Container_Base
    {
        scope=2;
        displayName="Money case";
        descriptionShort="The TARBank armored money storage case.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\IFT_ContainerMoney.p3d";
        itemSize[]={3,2};
        weight=5000;
        itemsCargoSize[]={7,7};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money_ceaeaea_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Weapon: Container_Base
    {
        scope=2;
        displayName="Weapon case";
        descriptionShort="A storage case for weapons, ammunition, and weapon parts.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcase\IFT_ContainerWeaponcase.p3d";
        itemSize[]={5,2};
        weight=9000;
        itemBehaviour=0;
        itemsCargoSize[]={5,10};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerWeaponcaseCommon\data\ift_item_container_weaponcase_common.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Item: Container_Base
    {
        scope=2;
        displayName="Item case";
        descriptionShort="A storage case for various items.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\IFT_ContainerTrackcase.p3d";
        itemSize[]={4,4};
        weight=7000;
        itemsCargoSize[]={8,8};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcase\data\ift_item_container_trackcase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Medicine: Container_Base
    {
        scope=2;
        displayName="Medicine case";
        descriptionShort="A storage container for medical items.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\IFT_ContainerMeds.p3d";
        itemSize[]={3,3};
        weight=16000;
        itemsCargoSize[]={7,7};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds_cbfbfbf_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Ammunition: Container_Base
    {
        scope=2;
        displayName="Ammunition case";
        descriptionShort="The Kiba Arms International ammunition storage case.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\IFT_ContainerAmmo.p3d";
        itemSize[]={2,2};
        weight=3000;
        itemsCargoSize[]={7,7};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_THICCWeapon: Container_Base
    {
        scope=2;
        displayName="T H I C C Weapon case";
        descriptionShort="A storage case for weapons, ammunition, and weapon parts. A special edition with an increased storage volume to accommodate larger and longer weapons.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\IFT_ContainerWeaponThicc.p3d";
        itemSize[]={5,2};
        weight=18000;
        itemBehaviour=0;
        itemsCargoSize[]={6,15};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\data\ift_item_container_weapon_thicc.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_ScavJunkbox: Container_Base
    {
        scope=2;
        displayName="Lucky Scav Junk box";
        descriptionShort="A large storage case for all sorts of different items and goods that you may or may not need for later barters.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerJunkbox\IFT_ContainerJunkbox.p3d";
        itemSize[]={4,4};
        weight=15000;
        itemBehaviour=0;
        itemsCargoSize[]={14,14};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\ContainerJunkboxCommon\data\ift_item_container_junkbox_common.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_MrHolodilnick: Container_Base
    {
        scope=2;
        displayName="Mr. Holodilnick thermal bag";
        descriptionShort="Special thermal-electric bag for food storage. The Mr. Holodilnick bag chills anything, even the most unchillable.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerFood\IFT_ContainerFood.p3d";
        itemSize[]={3,3};
        weight=12000;
        itemsCargoSize[]={8,8};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFood\data\ift_item_container_food.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Dogtags: Container_Base
    {
        scope=2;
        displayName="Dogtag case";
        descriptionShort="A small and handy case for dogtag storage.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\IFT_ContainerSmallitems.p3d";
        itemSize[]={1,1};
        weight=200;
        itemsCargoSize[]={10,10};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerSmallitems\data\ift_item_container_smallitems.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_DevJunkbox: Container_Base
    {
        scope=2;
        displayName="Lucky DEVELOPER junkbox";
        descriptionShort="A storage case for different items and goods that you need for barter (besides consumables, keys, infoitems and so on). Only for the coolest guys.";
        model="ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\IFT_DeveloperContainerJunkbox.p3d";
        itemSize[]={4,4};
        weight=15000;
        itemBehaviour=0;
        itemsCargoSize[]={20,12};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_THICCItem: Container_Base
    {
        scope=2;
        displayName="T H I C C item case";
        descriptionShort="The T H I C C advanced storage case with increased storage volume for various items.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\IFT_ContainerItemsThicc.p3d";
        itemSize[]={5,3};
        weight=23000;
        itemBehaviour=0;
        itemsCargoSize[]={14,14};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\data\ift_item_container_items_thicc.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Magazine: Container_Base
    {
        scope=2;
        displayName="Magazine case";
        descriptionShort="A wheeled weapon magazine storage case.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\IFT_ContainerMagbox.p3d";
        itemSize[]={3,2};
        weight=6000;
        itemsCargoSize[]={7,7};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMagbox\data\ift_item_container_magbox.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_SICC: Container_Base
    {
        scope=2;
        displayName="S I C C organizational pouch";
        descriptionShort="A small soft organizational pouch for storing various small items such as paper money, coins, metal keys, as well as keycards and dogtags.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\IFT_ContainerLopouch.p3d";
        itemSize[]={2,1};
        weight=187;
        itemsCargoSize[]={5,5};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerLopouch\data\ift_item_container_lopouch.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Grenade: Container_Base
    {
        scope=2;
        displayName="Grenade case";
        descriptionShort="A large case for storing various hand grenades.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\IFT_ContainerGrenadebox.p3d";
        itemSize[]={3,3};
        weight=3000;
        itemBehaviour=0;
        itemsCargoSize[]={8,8};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\data\ift_item_container_grenadebox.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_WZWallet: Container_Base
    {
        scope=2;
        displayName="WZ Wallet";
        descriptionShort="The ""WillerZ"" leather wallet. Same as any simple wallet, but fancier.";
        model="ImportsFromTarkov\IFT_Items\Containers\Walletwz\IFT_Walletwz.p3d";
        itemSize[]={1,1};
        weight=169;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz_cececec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Injector: Container_Base
    {
        scope=2;
        displayName="Injector case";
        descriptionShort="A case for storing injectors, stimulants, and other specialized medications.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\IFT_ContainerInjectorcase.p3d";
        itemSize[]={1,1};
        weight=350;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase_ce7e7e7_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Keycards: Container_Base
    {
        scope=2;
        displayName="Keycard holder case";
        descriptionShort="A special small case for storing plastic cards, including key cards.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\IFT_ContainerCardholder.p3d";
        itemSize[]={1,1};
        weight=95;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder_ce2e2e2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_GingyKeychain: Container_Base
    {
        scope=2;
        displayName="Gingy keychain";
        descriptionShort="A key ring with a four-leaf clover keychain.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\IFT_ContainerKeychain.p3d";
        itemSize[]={1,1};
        weight=15;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_StreamerItem: Container_Base
    {
        scope=2;
        displayName="Streamer item case";
        descriptionShort="A case for compact storage of those strange souvenirs scattered throughout Tarkov, perfect for collectors.";
        model="ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\IFT_RandLootContainerTwitchEvent.p3d";
        itemSize[]={3,3};
        weight=7000;
        itemBehaviour=0;
        itemsCargoSize[]={7,11};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_co.paa","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker_c9f9f9f_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event.rvmat","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event.rvmat","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event.rvmat","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event.rvmat","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event.rvmat","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event.rvmat","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_BallisticPlate: Container_Base
    {
        scope=2;
        displayName="Ballistic plate case";
        descriptionShort="A spacious case for storing ballistic plates.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\IFT_ContainerPlatesCase.p3d";
        itemSize[]={4,2};
        weight=13000;
        itemBehaviour=0;
        itemsCargoSize[]={8,12};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\data\ift_item_container_plates_case.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Keys: Container_Base
    {
        scope=2;
        displayName="Key case";
        descriptionShort="This case is the ultimate solution to the problem of hoarding various keys in the stash, helping to store them in one place.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\IFT_ContainerKeysCase.p3d";
        itemSize[]={3,2};
        weight=4000;
        itemsCargoSize[]={11,7};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case_cdbdbdb_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_LouiPeetonWallet: Container_Base
    {
        scope=2;
        displayName="Loui Peeton deluxe wallet";
        descriptionShort="A very rare wallet model from the famous brand. Suitable for truly valuable items: cash and rare keycards.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\IFT_ContainerWalletLouiPeeton.p3d";
        itemSize[]={1,1};
        weight=70;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton_ce5e5e5_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWalletLouiPeeton\data\ift_item_container_wallet_loui_peeton.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_ArenaSeason1: Container_Base
    {
        scope=2;
        displayName="Arena crate (Season 1)";
        descriptionShort="A reward crate from the first season of the Arena Battle Pass.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\IFT_ContainerArenaBattlepassS101.p3d";
        itemSize[]={3,2};
        weight=3000;
        itemBehaviour=0;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS101\data\ift_item_container_arena_battlepass_s1_01.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_ArenaSeason1Elite: Container_Base
    {
        scope=2;
        displayName="Arena crate (Season 1, Elite)";
        descriptionShort="An elite reward crate from the first season of the Arena Battle Pass.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\IFT_ContainerArenaBattlepassS102.p3d";
        itemSize[]={3,2};
        weight=3000;
        itemBehaviour=0;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS102\data\ift_item_container_arena_battlepass_s1_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_EchoBelli: Inventory_Base
    {
        scope=2;
        displayName="Echo Belli crate";
        descriptionShort="A reward for participation in Season 2 BattlePass “Casus Belli”. Rumor has it, it contains items somehow connected to the Arena Champion known as JP. Designed for the most reckless gladiators and can only be opened within the Arena.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\IFT_ContainerArenaBattlepassS2.p3d";
        itemSize[]={3,2};
        weight=10000;
        itemBehaviour=0;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS2\data\ift_item_container_arena_battlepass_s2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_Panacea: Inventory_Base
    {
        scope=2;
        displayName="Panacea crate";
        descriptionShort="A trophy for participating in BattlePass Season 3 ""Morbus Imperium"". Rumor has it that it was put together personally by one of the Arena Champions, known as Scourge. Can only be opened in Arena.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\IFT_ContainerArenaBattlepassS3Bear.p3d";
        itemSize[]={3,2};
        weight=10000;
        itemBehaviour=0;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Bear\data\ift_item_container_arena_battlepass_s3_bear.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_Morbus: Inventory_Base
    {
        scope=2;
        displayName="Morbus crate";
        descriptionShort="A trophy for participating in BattlePass Season 3 ""Morbus Imperium"". Rumor has it that it was put together personally by one of the Arena Champions, known as Scourge. Can only be opened in Arena.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\IFT_ContainerArenaBattlepassS3Usec.p3d";
        itemSize[]={3,2};
        weight=10000;
        itemBehaviour=0;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerArenaBattlepassS3Usec\data\ift_item_container_arena_battlepass_s3_usec.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Other_BriefcaseDocuments: Inventory_Base
    {
        scope=2;
        displayName="Briefcase with documents";
        descriptionShort="An unremarkable, inexpensive briefcase containing documents clearly never meant for anyone else's eyes.  It seems one TerraGroup employee decided to hide important papers in the most obvious place possible — where no one would ever think to look.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\IFT_ContainerBriefcase.p3d";
        itemSize[]={2,2};
        weight=2000;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerBriefcase\data\ift_item_container_briefcase.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_CompromisingMaterials: Container_Base
    {
        scope=2;
        displayName="Case with compromising materials";
        descriptionShort="A locked case stuffed with someone's kompromat.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\IFT_ContainerCaseKompromat.p3d";
        itemSize[]={2,2};
        weight=1500;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCaseKompromat\data\ift_item_container_case_kompromat.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_NutCan: Container_Base
    {
        scope=2;
        displayName="Nut can";
        descriptionShort="Despite everything, an empty coffee can remains one of the best containers for storing various small construction hardware.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\IFT_ContainerCoffeeCan.p3d";
        itemSize[]={1,1};
        weight=15;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can_ceeeeee_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerCoffeeCan\data\ift_item_container_coffee_can.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_TwitchDogtags: Container_Base
    {
        scope=2;
        displayName="Twitch rare dogtag case";
        descriptionShort="This case is meant to store dogtags of fighters with special distinctions. Don’t put ordinary mercs’ tags in it.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\IFT_ContainerDogtagcaseTwitch.p3d";
        itemSize[]={1,1};
        weight=50;
        itemsCargoSize[]={5,5};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerDogtagcaseTwitch\data\ift_item_container_dogtagcase_twitch.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_HotRodCooler: Container_Base
    {
        scope=2;
        displayName="Hot Rod beverage cooler bag";
        descriptionShort="A promotional cooler bag made by Hot Rod for the ""Juice Time"" campaign. The fabric honeycomb inside keeps drinks upright but makes the bag unsuitable for storing food.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\IFT_ContainerFoodHotRod.p3d";
        itemSize[]={3,3};
        weight=4000;
        itemsCargoSize[]={7,7};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerFoodHotRod\data\ift_item_container_food_hot_rod.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Medicine2: Container_Base
    {
        scope=2;
        displayName="Medicine case";
        descriptionShort="A storage container for medical items that found its way into Tarkov along with a batch of new blood.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\IFT_ContainerMedsCandidate.p3d";
        itemSize[]={3,3};
        weight=6350;
        itemsCargoSize[]={8,8};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate_cbfbfbf_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMedsCandidate\data\ift_item_container_meds_candidate.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Toolbox: Container_Base
    {
        scope=2;
        displayName="Toolbox (Discord Version)";
        descriptionShort="An ordinary toolbox with an unordinary color. Most of the stickers on it are inexistent in Tarkov. Someone has paid a hefty price to smuggle it from outside the cordon.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\IFT_ContainerModeratorToolbox.p3d";
        itemSize[]={2,2};
        weight=5700;
        itemsCargoSize[]={6,6};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox_cbfbfbf_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerModeratorToolbox\data\ift_item_container_moderator_toolbox.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_PiggyBank: Container_Base
    {
        scope=2;
        displayName="SheefGG piggy bank";
        descriptionShort="A coin bank shaped like a cat, suspiciously resembling the pet of a certain operator from Colorado.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\IFT_ContainerMoneyboxSheefgg.p3d";
        itemSize[]={2,2};
        weight=5000;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerMoneyboxSheefgg\data\ift_item_container_moneybox_sheefgg.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_BlackDivisionGear: Inventory_Base
    {
        scope=2;
        displayName="Black Division gear crate";
        descriptionShort="A heavy transport crate with no identifying markings. Inside is a random package of Black Division equipment: helmets, body armor, chest rigs, backpacks, or protective gear.  Judging by its contents, this crate was prepared for a team expected to operate far from any safe zone.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\IFT_ContainerTarkovBattlepass.p3d";
        itemSize[]={4,2};
        weight=2000;
        itemBehaviour=0;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass_ccfcfcf_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTarkovBattlepass\data\ift_item_container_tarkov_battlepass.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Item2: Container_Base
    {
        scope=2;
        displayName="Item case";
        descriptionShort="A storage case for various items that found its way into Tarkov along with a batch of new blood.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\IFT_ContainerTrackcaseCandidate.p3d";
        itemSize[]={4,4};
        weight=7000;
        itemsCargoSize[]={8,8};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTrackcaseCandidate\data\ift_item_container_trackcase_candidate.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_PosterTube: Container_Base
    {
        scope=2;
        displayName="Poster tube";
        descriptionShort="A true lifesaver for poster collectors. No more bent corners!";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerTube\IFT_ContainerTube.p3d";
        itemSize[]={1,3};
        weight=352;
        itemsCargoSize[]={8,10};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerTube\data\ift_paper_tube.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Weapon2: Container_Base
    {
        scope=2;
        displayName="Weapon case";
        descriptionShort="A storage case for weapons, ammunition, and weapon parts that found its way into Tarkov along with a batch of new blood.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\IFT_ContainerWeaponcaseCandidate.p3d";
        itemSize[]={5,2};
        weight=9000;
        itemBehaviour=0;
        itemsCargoSize[]={5,10};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcaseCandidate\data\ift_item_container_weaponcase_candidate.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_PlasticGear: Inventory_Base
    {
        scope=2;
        displayName="Plastic gear crate";
        descriptionShort="A sturdy case containing all the necessary equipment to start a raid.";
        model="ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\IFT_RandItemContainerPlasticSuitcase110.p3d";
        itemSize[]={5,4};
        weight=15000;
        itemBehaviour=0;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerPlasticSuitcase110\data\ift_plastic_suitcase_110_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_WoodenGear: Inventory_Base
    {
        scope=2;
        displayName="Wooden gear crate";
        descriptionShort="A small wooden crate with some essential equipment to start a raid.";
        model="ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\IFT_RandItemContainerWoodenbox.p3d";
        itemSize[]={5,3};
        weight=15000;
        itemBehaviour=0;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\RandItemContainerWoodenbox\data\ift_weapon_box.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_Documents2: Container_Base
    {
        scope=2;
        displayName="Documents case";
        descriptionShort="A leather field case for document and map storage dedicated for members of EXFIL Brothers program.";
        model="ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\IFT_DocbagCandidate.p3d";
        itemSize[]={1,2};
        weight=820;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate_cc8c8c8_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\DocbagCandidate\data\ift_item_info_docbag_candidate.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_PumpkinSweets: Container_Base
    {
        scope=2;
        displayName="Pumpkin with sweets";
        descriptionShort="Looks like someone in Tarkov decided to have some fun and scattered these pumpkins all over the place. There could definitely be something inside them.";
        model="ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\IFT_PumpkinSweets.p3d";
        itemSize[]={2,2};
        weight=3000;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\PumpkinSweets\data\ift_item_container_case_pumpkin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_SmallChristmasGift: Container_Base
    {
        scope=2;
        displayName="Small Christmas gift";
        descriptionShort="A small neatly wrapped Christmas gift. Looks like Santa is kind to you. Come on, open it up!";
        model="ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\IFT_SmallChristmasGift.p3d";
        itemSize[]={2,2};
        weight=2000;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Crate_ChristmasGift: Container_Base
    {
        scope=2;
        displayName="Christmas gift";
        descriptionShort="A neatly wrapped Christmas gift. Looks like Santa is kind to you. Come on, open it up!";
        model="ImportsFromTarkov\IFT_Items\Containers\ChristmasGift\IFT_ChristmasGift.p3d";
        itemSize[]={2,3};
        weight=3000;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\SmallChristmasGift\data\ift_item_container_cristmas_prize_01_02.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Developer: Container_Base
    {
        scope=2;
        displayName="DEVELOPER secure container";
        descriptionShort="A unique secure container used only by commanders of PMCs formerly deployed in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Containers\Developer\IFT_Developer.p3d";
        itemSize[]={3,3};
        weight=1000;
        itemsCargoSize[]={10,60};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\data\ift_item_developer_container_junkbox.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Alpha: Container_Base
    {
        scope=2;
        displayName="Secure container Alpha";
        descriptionShort="A small secure container used by PMCs formerly deployed in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Containers\Alpha\IFT_Alpha.p3d";
        itemSize[]={2,2};
        weight=600;
        itemsCargoSize[]={2,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Alpha\data\ift_first_aid_box.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_WaistPouch: Container_Base
    {
        scope=2;
        displayName="Waist pouch";
        descriptionShort="A durable and convenient waist pouch for a variety of things you would want to keep close.";
        model="ImportsFromTarkov\IFT_Items\Containers\WaistPouch\IFT_WaistPouch.p3d";
        itemSize[]={2,2};
        weight=400;
        itemsCargoSize[]={3,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\WaistPouch\data\ift_belt_bag.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Beta: Container_Base
    {
        scope=2;
        displayName="Secure container Beta";
        descriptionShort="A medium-sized secure container used by PMCs formerly deployed in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Containers\Beta\IFT_Beta.p3d";
        itemSize[]={3,2};
        weight=800;
        itemsCargoSize[]={3,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Beta\data\ift_double_gun_case.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Gamma: Container_Base
    {
        scope=2;
        displayName="Secure container Gamma";
        descriptionShort="A unique secure container used only by veteran PMCs formerly deployed in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Containers\Gamma\IFT_Gamma.p3d";
        itemSize[]={3,3};
        weight=1200;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Gamma\data\ift_plano_pistol_case.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Epsilon: Container_Base
    {
        scope=2;
        displayName="Secure container Epsilon";
        descriptionShort="One of TerraGroup's latest inventions in secure container technology - the Epsilon secured container.";
        model="ImportsFromTarkov\IFT_Items\Containers\Epsilon\IFT_Epsilon.p3d";
        itemSize[]={4,2};
        weight=1100;
        itemsCargoSize[]={4,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Epsilon\data\ift_plastic_suitcase_54_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Kappa: Container_Base
    {
        scope=2;
        displayName="Secure container Kappa";
        descriptionShort="A secret TerraGroup invention - the Kappa secured container.";
        model="ImportsFromTarkov\IFT_Items\Containers\Kappa\IFT_Kappa.p3d";
        itemSize[]={3,3};
        weight=2000;
        itemsCargoSize[]={3,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Kappa\data\ift_item_container_secured_kappa.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_Theta: Container_Base
    {
        scope=2;
        displayName="Secure container Theta";
        descriptionShort="A unique secure container available only for Tarkov Arena champions.";
        model="ImportsFromTarkov\IFT_Items\Containers\Theta\IFT_Theta.p3d";
        itemSize[]={3,3};
        weight=1400;
        itemsCargoSize[]={4,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\Theta\data\ift_item_container_secured_theta.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_GammaTUE: Container_Base
    {
        scope=2;
        displayName="Secure container Gamma";
        descriptionShort="A unique secure container used only by veteran PMCs formerly deployed in Tarkov. Has a mysterious mark on the side.";
        model="ImportsFromTarkov\IFT_Items\Containers\GammaTUE\IFT_GammaTUE.p3d";
        itemSize[]={3,3};
        weight=1200;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaTUE\data\ift_item_container_gamma_tue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_KappaDesecrated: Container_Base
    {
        scope=2;
        displayName="Secure container Kappa (Desecrated)";
        descriptionShort="A secret TerraGroup invention that has fallen into the hands of the cultists.";
        model="ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\IFT_KappaDesecrated.p3d";
        itemSize[]={3,3};
        weight=2000;
        itemsCargoSize[]={3,4};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\KappaDesecrated\data\ift_item_container_cultic_kappa.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_LouiPeetonFannyPack: Container_Base
    {
        scope=2;
        displayName="Fanny pack (Loui Peeton)";
        descriptionShort="A fanny pack made in collaboration with the Loui Peeton fashion house.";
        model="ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\IFT_LouiPeetonFannyPack.p3d";
        itemSize[]={2,2};
        weight=400;
        itemsCargoSize[]={3,2};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\LouiPeetonFannyPack\data\ift_item_container_lp_beltbag.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_GammaLouiPeeton: Container_Base
    {
        scope=2;
        displayName="Secure container Gamma (Loui Peeton)";
        descriptionShort="An exclusive secure container made by TerraGroup. Rumors say this version was a planned collaboration with Loui Peeton.";
        model="ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\IFT_GammaLouiPeeton.p3d";
        itemSize[]={3,3};
        weight=1200;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaLouiPeeton\data\ift_item_container_gamma_louise_pitton.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_GammaDamaged: Container_Base
    {
        scope=2;
        displayName="Secure container Gamma";
        descriptionShort="An old secure container Gamma that ended up in Tarkov during the Contract Wars. Despite the battle-scarred appearance, you can damn be sure it will last for many years to come.";
        model="ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\IFT_GammaDamaged.p3d";
        itemSize[]={3,3};
        weight=1200;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaDamaged\data\ift_item_container_gamma_damaged.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Secure_GammaBalesaiga: Container_Base
    {
        scope=2;
        displayName="Secure container Gamma (Balesaiga)";
        descriptionShort="A limited-edition Gamma container styled after the famous fashion house Balesaiga. For those with taste. And, well, the means to afford it.";
        model="ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\IFT_GammaBalesaiga.p3d";
        itemSize[]={3,3};
        weight=1200;
        itemsCargoSize[]={3,3};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\GammaBalesaiga\data\ift_item_container_gamma_balesaiga.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
