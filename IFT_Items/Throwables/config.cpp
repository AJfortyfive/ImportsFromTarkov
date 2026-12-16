class CfgPatches
{
	class IFT_Items_Throwables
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
    class RGD5Grenade;
    class RDG2SmokeGrenade_White;
    class M67Grenade;
    class M18SmokeGrenade_Green;
    class Grenade_ChemGas;
    class FlashGrenade;
    // ---- IFT loot port (generated) ----
    class IFT_Grenade_RGD5: RGD5Grenade
    {
        scope=2;
        displayName="RGD-5 hand grenade";
        descriptionShort="RGD-5 (GAU index - 57-G-717) is an antipersonnel fragmentation time-delayed offensive hand grenade. The grenade's UZRGM fuze insures a time delay of 3.2 - 4.2 seconds. Due to the offensive type of the grenade, its fragments are relatively light and have a smaller dispersion radius.";
        model="ImportsFromTarkov\IFT_Items\Throwables\RGD5\IFT_RGD5.p3d";
        itemSize[]={1,1};
        weight=310;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\RGD5\data\ift_weapon_grenade_rgd5_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_F1: RGD5Grenade
    {
        scope=2;
        displayName="F-1 hand grenade";
        descriptionShort="The F-1 hand grenade (GRAU Index 57-G-721) is an anti-personnel fragmentation defensive grenade, designed for neutralizing enemy personnel in defensive combat. Due to a significantly effective fragmentation radius, it should only be thrown from behind hard cover, such as a concrete wall, APC, or tank.";
        model="ImportsFromTarkov\IFT_Items\Throwables\F1\IFT_F1.p3d";
        itemSize[]={1,1};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\F1\data\ift_weapon_greande_f1_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_M67: M67Grenade
    {
        scope=2;
        displayName="M67 hand grenade";
        descriptionShort="M67 Fragmentation Hand Grenade is an American hand grenade, designed for antipersonnel combat purposes and adopted in 1969 by the army of the United States.";
        model="ImportsFromTarkov\IFT_Items\Throwables\M67\IFT_M67.p3d";
        itemSize[]={1,1};
        weight=396;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\M67\data\ift_weapon_grenade_m67_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_Zarya: FlashGrenade
    {
        scope=2;
        displayName="Zarya stun grenade";
        descriptionShort="Intended to suppress the mental stability by creating a sudden sound effect and a bright flash. Used in special operations for apprehension of criminals and in riot suppression.";
        model="ImportsFromTarkov\IFT_Items\Throwables\Zarya\IFT_Zarya.p3d";
        itemSize[]={1,1};
        weight=175;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\Zarya\data\ift_weapon_grenade_zarya_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_RDG2B: RDG2SmokeGrenade_White
    {
        scope=2;
        displayName="RDG-2B smoke grenade";
        descriptionShort="A Soviet-made smoke hand grenade, designed to create smoke zones with covering or target designation purposes. Cheap and pretty common in post-soviet countries.";
        model="ImportsFromTarkov\IFT_Items\Throwables\RDG2B\IFT_RDG2B.p3d";
        itemSize[]={1,2};
        weight=600;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\RDG2B\data\ift_weapon_rdg2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_VOG17: RGD5Grenade
    {
        scope=2;
        displayName="VOG-17 Khattabka improvised hand grenade";
        descriptionShort="The ""Khattabka"" hand-made hand grenade based on the VOG-17 grenade launcher shell. The grenade is a VOG-17 shell with a removed head part containing a detonator and self-destructor. A short fuse has been installed to speed up the ignition. An extremely deadly grenade.";
        model="ImportsFromTarkov\IFT_Items\Throwables\VOG17\IFT_VOG17.p3d";
        itemSize[]={1,1};
        weight=280;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG17\data\ift_weapon_grenade_chattabka_vog17_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_VOG25: RGD5Grenade
    {
        scope=2;
        displayName="VOG-25 Khattabka improvised hand grenade";
        descriptionShort="The ""Khattabka"" hand-made hand grenade based on the VOG-25 grenade launcher shell. The grenade is a VOG-25 shell with a removed head part containing a detonator and self-destructor. A short fuse has been installed to speed up the ignition. An extremely deadly grenade.";
        model="ImportsFromTarkov\IFT_Items\Throwables\VOG25\IFT_VOG25.p3d";
        itemSize[]={1,1};
        weight=250;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\VOG25\data\ift_weapon_grenade_chattabka_vog25_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_M18Green: M18SmokeGrenade_Green
    {
        scope=2;
        displayName="M18 smoke grenade (Green)";
        descriptionShort="The M18 smoke grenade made in the USA. Used in the US Army since the Second World War. The smoke is green-colored.";
        model="ImportsFromTarkov\IFT_Items\Throwables\M18Green\IFT_M18Green.p3d";
        itemSize[]={1,1};
        weight=539;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\M18Green\data\ift_weapon_grenade_m18_lod0.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_RGN: RGD5Grenade
    {
        scope=2;
        displayName="RGN hand grenade";
        descriptionShort="RGN (Ruchnaya Granata Nastupatel'naya - ""Offensive Hand Grenade"") is an offensive anti-personnel fragmentation hand grenade of impact action.";
        model="ImportsFromTarkov\IFT_Items\Throwables\RGN\IFT_RGN.p3d";
        itemSize[]={1,1};
        weight=310;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGN\data\ift_weapon_grenade_rgn_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_RGO: RGD5Grenade
    {
        scope=2;
        displayName="RGO hand grenade";
        descriptionShort="RGO (Ruchnaya Granata Oboronitel'naya - ""Defensive Hand Grenade"") is a defensive anti-personnel fragmentation hand grenade of impact action.";
        model="ImportsFromTarkov\IFT_Items\Throwables\RGO\IFT_RGO.p3d";
        itemSize[]={1,1};
        weight=530;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\RGO\data\ift_weapon_grenade_rgo_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_Model7290: FlashGrenade
    {
        scope=2;
        displayName="Model 7290 Flash Bang grenade";
        descriptionShort="Model 7290 is a standard distracting explosive device. Produces 175 dB and a powerful light flash.";
        model="ImportsFromTarkov\IFT_Items\Throwables\Model7290\IFT_Model7290.p3d";
        itemSize[]={1,1};
        weight=420;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\Model7290\data\ift_weapon_grenade_m7920_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_V40: M67Grenade
    {
        scope=2;
        displayName="V40 Mini-Grenade";
        descriptionShort="A Dutch fragmentation hand grenade. The grenade is the size of a standard golf ball and has a guaranteed lethal radius of only one meter.";
        model="ImportsFromTarkov\IFT_Items\Throwables\V40\IFT_V40.p3d";
        itemSize[]={1,1};
        weight=136;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\V40\data\ift_weapon_grenade_v40_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_M8230: Grenade_ChemGas
    {
        scope=2;
        displayName="Model 8230 CS gas grenade";
        descriptionShort="A non-lethal gas grenade containing an irritant agent. Active emission lasts 20–40 seconds, while dispersion and dissipation depend on environmental conditions.";
        model="ImportsFromTarkov\IFT_Items\Throwables\M8230\IFT_M8230.p3d";
        itemSize[]={1,1};
        weight=190;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230\data\ift_weapon_grenade_m8230_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_M8230RDA78: Grenade_ChemGas
    {
        scope=2;
        displayName="Model 8230 CS gas grenade (RDA-78)";
        descriptionShort="A Model 8230 CS gas grenade containing the RDA-78 vaccine.";
        model="ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\IFT_M8230RDA78.p3d";
        itemSize[]={1,1};
        weight=190;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA78\data\ift_weapon_grenade_rde78_green_hell26_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Grenade_M8230RDA68: Grenade_ChemGas
    {
        scope=2;
        displayName="Model 8230 CS gas grenade (RDA-68)";
        descriptionShort="A Model 8230 CS gas grenade containing the RDA-68 vaccine.";
        model="ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\IFT_M8230RDA68.p3d";
        itemSize[]={1,1};
        weight=190;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0_co.paa","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod0.rvmat","ImportsFromTarkov\IFT_Items\Throwables\M8230RDA68\data\ift_weapon_grenade_rde68_yellow_hell26_lod1.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
