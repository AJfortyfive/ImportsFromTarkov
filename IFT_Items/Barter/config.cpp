class CfgPatches
{
	class IFT_Items_Barter
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data"};
	};
};

class CfgVehicles
{    
    class Inventory_Base;
    //General
    class IFT_Barter_LootLord: Inventory_Base
    {
        scope=2;
        displayName="Loot Lord plushie";
        descriptionShort="The Loot Lord plush toy from a famous Tarkov resident - AquaFPS. A very rare collectible!";
        model="ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\IFT_AquaFPS.p3d";
        rotationFlags=17;
        itemSize[]={2,2};
        weight=800;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\Data\item_barter_aquafps_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\Data\item_barter_aquafps.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\General\AquaFPS\Data\item_barter_aquafps.rvmat"}}
                    };
                };
            };
        };
        class MeleeModes
        {
            class Default
            {
                ammo="MeleeLightBlunt";
                range=1.4;
            };
            class Heavy
            {
                ammo="MeleeLightBlunt_Heavy";
                range=1.4;
            };
            class Sprint
            {
                ammo="MeleeLightBlunt_Heavy";
                range=3.3;
            };
        };
    };
    //Electric
    class IFT_Barter_GPU: Inventory_Base
    {
        scope=2;
        displayName="Graphics card";
        descriptionShort="A graphics card is just as good a source of electronic components as anything else - fans, CPUs, IC, etc.";
        model="ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\IFT_GPU.p3d";
        rotationFlags=17;
        itemSize[]={1,2};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\Data\video_card_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\Data\video_card.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\Data\video_card.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\Data\video_card.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\Data\video_card.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPU\Data\video_card.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPhoneX: Inventory_Base
    {
        scope=2;
        displayName="Broken GPhone X smartphone";
        descriptionShort="The last thing that Wepple managed to release on the smartphone market. Broken and unusable, but containing a lot of useful components.";
        model="ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\IFT_GPhoneX.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\Data\item_barter_electr_gphonex_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhoneX\Data\item_barter_electr_gphonex.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPhone: Inventory_Base
    {
        scope=2;
        displayName="Broken GPhone smartphone";
        descriptionShort="GPhone 9s - one of the previous generations of the famous smartphone model. Shattered beyond repair.";
        model="ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\IFT_GPhone.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\Data\phone_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\Data\phone.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\Data\phone.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\Data\phone.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\Data\phone.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\GPhone\Data\phone.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Tetriz: Inventory_Base
    {
        scope=2;
        displayName="Tetriz";
        descriptionShort="An ancient artifact of a lost past. May be of interest to Mechanic, an avid collector of electronics.";
        model="ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\IFT_Tetriz.p3d";
        rotationFlags=17;
        itemSize[]={1,2};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\Data\item_barter_electr_tetriz_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\Data\item_barter_electr_tetriz.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\Tetriz\Data\item_barter_electr_tetriz.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_VPX: Inventory_Base
    {
        scope=2;
        displayName="VPX Flash Storage Module";
        descriptionShort="The VPX Flash Storage Module (FSM) provides high-performance, high-capacity, solid-state SATA storage with AES-256 bit encryption using an Application Specific Integrated Circuit (ASIC).";
        model="ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\IFT_VPXFlashstorage.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\Data\item_barter_electr_flashstorage_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\Data\item_barter_electr_flashstorage.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Electric\VPX\Data\item_barter_electr_flashstorage.rvmat"}}
                    };
                };
            };
        };
    };
    //Valuables
    class IFT_Barter_BTC: Inventory_Base
    {
        scope=2;
        displayName="Physical Bitcoin (0.2BTC)";
        descriptionShort="A physical equivalent of the Bitcoin cryptocurrency (0.2 BTC value).";
        model="ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\IFT_BTC.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=800;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\Data\item_barter_valuable_bitcoin_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\Data\item_barter_valuable_bitcoin.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\BTC\Data\item_barter_valuable_bitcoin.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_GPCoin: Inventory_Base
    {
        scope=2;
        displayName="GP Coin";
        descriptionShort="A strange looking golden coin. According to rumors, it was actively used as a means of payment for PMC services during the Contract Wars.";
        model="ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\IFT_GPCoin.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=800;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\Data\item_barter_valuable_gp_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\Data\item_barter_valuable_gp.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\GPCoin\Data\item_barter_valuable_gp.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Intelligence: Inventory_Base
    {
        scope=2;
        displayName="Intelligence folder";
        descriptionShort="A folder with various documents that can be very useful and valuable to third parties.";
        model="ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\IFT_Intelligence.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=800;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\Data\item_info_intelligence_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\Data\item_info_intelligence.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Intelligence\Data\item_info_intelligence.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_Cat: Inventory_Base
    {
        scope=2;
        displayName="Cat figurine";
        descriptionShort="An antique statuette of a cat, made of a rare sort of wood-makassar.";
        model="ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\IFT_Barter_Cat.p3d";
        rotationFlags=17;
        itemSize[]={1,3};
        weight=800;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\Data\item_barter_valuable_cat_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\Data\item_barter_valuable_cat.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Valuable\Cat\Data\item_barter_valuable_cat.rvmat"}}
                    };
                };
            };
        };
        class MeleeModes
        {
            class Default
            {
                ammo="MeleeLightBlunt";
                range=1.4;
            };
            class Heavy
            {
                ammo="MeleeLightBlunt_Heavy";
                range=1.4;
            };
            class Sprint
            {
                ammo="MeleeLightBlunt_Heavy";
                range=3.3;
            };
        };
    };
    //Building
    class IFT_Barter_Kektape: Inventory_Base
    {
        scope=2;
        displayName="KEKTAPE duct tape";
        descriptionShort="KEKTAPE will not be able to patch up your difficult Tarkov fate, but it will be able to fix a boat. Or close up a hole in the aquarium. There are lots of things KEKTAPE can do.";
        model="ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\IFT_Kektape.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\Data\item_barter_building_kektape_co.paa"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\Data\item_barter_building_kektape.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Building\KekTape\Data\item_barter_building_kektape.rvmat"}}
                    };
                };
            };
        };
    };
    //Medical
    class IFT_Barter_LEDX: Inventory_Base
    {
        scope=2;
        displayName="LEDX Skin Transilluminator";
        descriptionShort="A medical device designed to accurately determine the position of the veins under the skin.";
        model="ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\IFT_LEDX.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator.rvmat"}}
                    };
                };
            };
        };
    };
	class IFT_Barter_LEDX_USA: IFT_Barter_LEDX
	{
		scope=2;
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator_USA_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\LEDX\Data\item_barter_medical_transilluminator_USA.rvmat"};
	};
    class IFT_Barter_MedicalPile: Inventory_Base
    {
        scope=2;
        displayName="Pile of meds";
        descriptionShort="Various medicines and drugs necessary for the production of meds and filling the contents of individual first-aid kits.";
        model="ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\IFT_MedicalPile.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Pile\Data\item_barter_medical_pile.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Barter_MedicalTools: Inventory_Base
    {
        scope=2;
        displayName="Medical tools";
        descriptionShort="A set of various medical instruments required for surgeries.";
        model="ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\IFT_MedicalTools.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
        weight=300;
        absorbency=0.3;
        hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Barter\Medical\Medical_Tools\Data\item_barter_meds_tools.rvmat"}}
                    };
                };
            };
        };
    };
};