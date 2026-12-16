class CfgPatches
{
	class IFT_Items_Containers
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
    class Container_Base;
    // ---- IFT loot port (generated) ----
    class IFT_Case_PistolCase: Container_Base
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
    class IFT_Case_LockedCase: IFT_Case_PistolCase
    {
        scope=2;
        displayName="Locked case";
        descriptionShort="The contents are unknown, but you'll need a key to open it.";
        itemSize[]={2,2};
        weight=3000;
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Wallet\data\ift_wallet_co.paa"};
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
    class IFT_Case_SkierSWallet: IFT_Case_SimpleWallet
    {
        scope=2;
        displayName="Skier's wallet";
        descriptionShort="It's hard to believe this wallet is anything special to Skier. It's just an old, shabby wallet. How has it not disintegrated yet?";
        itemSize[]={1,1};
        weight=800;
    };
    class IFT_Case_DocumentsCase: Container_Base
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
    class IFT_Case_BankCase: Container_Base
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
    class IFT_Case_CaseFromSafetyDepositBox: Container_Base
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
    class IFT_Case_CarbonCase: Container_Base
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
    class IFT_Case_CaseWithPrecisionTools: IFT_Case_CarbonCase
    {
        scope=2;
        displayName="Case with precision tools";
        descriptionShort="A case containing various expensive precision tools.";
        itemSize[]={4,4};
        weight=6000;
    };
    class IFT_Case_BoxWithUpgradedTools: IFT_Case_CarbonCase
    {
        scope=2;
        displayName="Box with upgraded tools";
        descriptionShort="The box is sealed, but judging by the sounds inside, it contains the tools Mechanic was looking for.";
        itemSize[]={1,2};
        weight=1200;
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
    class IFT_Case_MoneyCase: Container_Base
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMoney\data\ift_item_container_money_co.paa"};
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
    class IFT_Case_WeaponCase: Container_Base
    {
        scope=2;
        displayName="Weapon case";
        descriptionShort="A storage case for weapons, ammunition, and weapon parts.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponcase\IFT_ContainerWeaponcase.p3d";
        itemSize[]={5,2};
        weight=9000;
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
    class IFT_Case_StolenWeaponCase: IFT_Case_WeaponCase
    {
        scope=2;
        displayName="Stolen weapon case";
        descriptionShort="Stolen weapon case.";
        itemSize[]={5,2};
        weight=1200;
    };
    class IFT_Case_LightkeeperSCase: IFT_Case_WeaponCase
    {
        scope=2;
        displayName="Lightkeeper's case";
        descriptionShort="From the sounds of it, the case is filled with something heavy like OFZ shells or other munitions.";
        itemSize[]={5,2};
        weight=1200;
    };
    class IFT_Case_LightkeeperSCase_ContainerWeaponcase: IFT_Case_WeaponCase
    {
        scope=2;
        displayName="Lightkeeper's case";
        descriptionShort="From the sounds of it, the case is filled with something heavy like OFZ shells or other munitions.";
        itemSize[]={5,2};
        weight=1200;
    };
    class IFT_Case_ItemCase: Container_Base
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
    class IFT_Case_MedicineCase: Container_Base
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerMeds\data\ift_item_container_meds_co.paa"};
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
    class IFT_Case_AmmunitionCase: Container_Base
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
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif_co.paa",""};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Containers\ContainerAmmo\data\ift_item_container_ammo_dif.rvmat","ImportsFromTarkov\IFT_Items\Barter\Bloodset\data\ift_none.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Case_THICCWeaponCase: Container_Base
    {
        scope=2;
        displayName="T H I C C Weapon case";
        descriptionShort="A storage case for weapons, ammunition, and weapon parts. A special edition with an increased storage volume to accommodate larger and longer weapons.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerWeaponThicc\IFT_ContainerWeaponThicc.p3d";
        itemSize[]={5,2};
        weight=18000;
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
    class IFT_Case_LuckyScavJunkBox: Container_Base
    {
        scope=2;
        displayName="Lucky Scav Junk box";
        descriptionShort="A large storage case for all sorts of different items and goods that you may or may not need for later barters.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerJunkbox\IFT_ContainerJunkbox.p3d";
        itemSize[]={4,4};
        weight=15000;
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
    class IFT_Case_MrHolodilnickThermalBag: Container_Base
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
    class IFT_Case_DogtagCase: Container_Base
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
    class IFT_Case_LuckyDEVELOPERJunkbox: Container_Base
    {
        scope=2;
        displayName="Lucky DEVELOPER junkbox";
        descriptionShort="A storage case for different items and goods that you need for barter (besides consumables, keys, infoitems and so on). Only for the coolest guys.";
        model="ImportsFromTarkov\IFT_Items\Containers\DeveloperContainerJunkbox\IFT_DeveloperContainerJunkbox.p3d";
        itemSize[]={4,4};
        weight=15000;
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
    class IFT_Case_THICCItemCase: Container_Base
    {
        scope=2;
        displayName="T H I C C item case";
        descriptionShort="The T H I C C advanced storage case with increased storage volume for various items.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerItemsThicc\IFT_ContainerItemsThicc.p3d";
        itemSize[]={5,3};
        weight=23000;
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
    class IFT_Case_MagazineCase: Container_Base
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
    class IFT_Case_SICCOrganizationalPouch: Container_Base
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
    class IFT_Case_GrenadeCase: Container_Base
    {
        scope=2;
        displayName="Grenade case";
        descriptionShort="A large case for storing various hand grenades.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerGrenadebox\IFT_ContainerGrenadebox.p3d";
        itemSize[]={3,3};
        weight=3000;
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\Walletwz\data\ift_item_barter_walletwz_co.paa"};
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
    class IFT_Case_InjectorCase: Container_Base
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerInjectorcase\data\ift_item_container_injectorcase_co.paa"};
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
    class IFT_Case_KeycardHolderCase: Container_Base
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerCardholder\data\ift_item_container_cardholder_co.paa"};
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeychain\data\ift_item_container_keychain_co.paa"};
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
    class IFT_Case_StreamerItemCase: Container_Base
    {
        scope=2;
        displayName="Streamer item case";
        descriptionShort="A case for compact storage of those strange souvenirs scattered throughout Tarkov, perfect for collectors.";
        model="ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\IFT_RandLootContainerTwitchEvent.p3d";
        itemSize[]={3,3};
        weight=7000;
        itemsCargoSize[]={7,11};
        allowOwnedCargoManipulation=1;
        canBeDigged=1;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_co.paa","ImportsFromTarkov\IFT_Items\Containers\RandLootContainerTwitchEvent\data\ift_rand_loot_container_twitch_event_sticker_co.paa"};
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
    class IFT_Case_BallisticPlateCase: Container_Base
    {
        scope=2;
        displayName="Ballistic plate case";
        descriptionShort="A spacious case for storing ballistic plates.";
        model="ImportsFromTarkov\IFT_Items\Containers\ContainerPlatesCase\IFT_ContainerPlatesCase.p3d";
        itemSize[]={4,2};
        weight=13000;
        itemBehaviour=2;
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
    class IFT_Case_KeyCase: Container_Base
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
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Containers\ContainerKeysCase\data\ift_item_container_keys_case_co.paa"};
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
    // ---- end IFT loot port ----
};
