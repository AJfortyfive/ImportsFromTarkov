class CfgPatches
{
	class IFT_FOG_Gear_Overrides
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
            "DZ_Characters",
            "DZ_Characters_Headgear",
            "DZ_Characters_Vests",
            "IFT_MOD_Headgear_HeadPhones",
            "IFT_MOD_Vests_Armors",
            "IFT_MOD_Vests_ArmoredRigs",
            "IFT_MOD_Vests_Chestrigs",
            "FOG_Helmet_FASTMT_shit",
            "FOG_Helmet_MTEK_Flux",
            "FOG_Helmet_Airframe_shit",
            "FOG_Helmet_FAST_SF_shit",
            "FOG_Helmet_Exfil_shit",
            "FOG_Vest_AVS_stuff",
            "FOG_TV110T_Stuff",
            "FOG_Vest_MMAC_stuff",
            "FOG_Vest_Gen4_stuff",
            "FOG_Vest_TacTec_stuff",
            "FOG_Vest_Osprey_stuff",
            "FOG_Vest_JPC_stuff",
            "FOG_Vest_FCPC_stuff",
            "FOG_MOD_Vest_LBT6094",
            "FOG_Vest_Thor",
            "FOG_Gear_Vest_LV119",
            "FOG_Gear_Vest_LVMBAV",
            "FOG_Gear_Vest_PACA",
            "FOG_Gear_Vest_SSMK4",
            "FOG_Gear_Vest_D3CRX",
            "FOG_COMTAC3_Headset_Stuff",
            "FOG_M32_Headset_Stuff",
            "FOG_Ghost_Mask_New_Stuff"
		};
	};
};
class CfgVehicles
{
    class Clothing;
    class Mich2001Helmet;
    class IFT_ArmoredRig_Base;
    class IFT_Vest_Armor_Base;
    class IFT_ChestRig_Base;
	class FOG_Vest_D3CRX_ColorBase : Clothing
    {
        itemsCargoSize[]={7,5};
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
	class FOG_Vest_SSMK4_ColorBase : Clothing
    {
        itemsCargoSize[]={7,5};
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class FOG_Helmet_Airframe_Base: Mich2001Helmet
    {
        scope=0;
		class DamageSystem
		{
			class GlobalArmor
			{
				class Projectile 
				{
					class Health {damage = 0.17;};
					class Blood {damage = 0;};
					class Shock {damage = 0.17;};
				};
				class Melee 
				{
					class Health {damage = 0.2;};
					class Blood {damage = 0;};
					class Shock {damage = 0.2;};
				};
				class Infected 
				{
					class Health {damage = 0.2;};
					class Blood {damage = 0.0;};
					class Shock {damage = 0.2;};
				};
				class FragGrenade 
				{
					class Health {damage = 0.3;};
					class Blood {damage = 0;};
					class Shock {damage = 0.25;};
				};
			};
		};
    };
    class FOG_Helmet_Exfil_Base: Mich2001Helmet
    {
        scope=0;
		class DamageSystem
		{
			class GlobalArmor
			{
				class Projectile 
				{
					class Health{damage = 0.17;};
					class Blood{damage = 0;};
					class Shock{damage = 0.17;};
				};
				class Melee 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.2;};
				};
				class Infected 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.2;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.3;};
					class Blood{damage = 0;};
					class Shock{damage = 0.25;};
				};
			};
		};
    };  
    class FOG_Helmet_FASTMT_Base: Mich2001Helmet
    {
        scope=0;
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.15;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.15;};
                };
                class Melee 
                {
                    class Health {damage = 0.17;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.17;};
                };
                class Infected 
                {
                    class Health {damage = 0.17;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.17;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.25;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.25;};
                };
            };
		};
    };  
    class FOG_Helmet_MTEK_Flux_Base: Mich2001Helmet
    {
        scope=0;
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.15;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.15;};
                };
                class Melee 
                {
                    class Health {damage = 0.17;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.17;};
                };
                class Infected 
                {
                    class Health {damage = 0.17;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.17;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.25;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.25;};
                };
            };
		};
    };
    class FOG_Helmet_FAST_SF_Base: Mich2001Helmet
    {
        scope=0;
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.13;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.13;};
                };
                class Melee 
                {
                    class Health {damage = 0.15;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.15;};
                };
                class Infected 
                {
                    class Health {damage = 0.15;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.15;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.25;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.25;};
                };
            };
		};
    };  
    class FOG_Vest_CPC_Base: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.25;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.5;};
                };
                class Melee 
                {
                    class Health {damage = 0.24;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.24;};
                };
                class Infected 
                {
                    class Health {damage = 0.24;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.24;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.5;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.25;};
                };
            };
		};
    };
    class FOG_Vest_TacTec_Base: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.25;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.5;};
                };
                class Melee 
                {
                    class Health {damage = 0.24;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.24;};
                };
                class Infected 
                {
                    class Health {damage = 0.24;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.24;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.5;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.25;};
                };
            };
		};
    };
    class FOG_TV110T_ColorBase: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.25;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.5;};
                };
                class Melee 
                {
                    class Health {damage = 0.24;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.24;};
                };
                class Infected 
                {
                    class Health {damage = 0.24;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.24;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.5;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.25;};
                };
            };
		};
    };
    class FOG_Vest_MMAC_Base: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    	class DamageSystem
		{
			class GlobalArmor 
			{
				class Projectile 
				{
					class Health {damage = 0.2;};
					class Blood {damage = 0;};
					class Shock {damage = 0.2;};
				};
				class Melee 
				{
					class Health {damage = 0.23;};
					class Blood {damage = 0;};
					class Shock {damage = 0.23;};
				};
				class Infected 
				{
					class Health {damage = 0.23;};
					class Blood {damage = 0.0;};
					class Shock {damage = 0.23;};
				};
				class FragGrenade 
				{
					class Health {damage = 0.4;};
					class Blood {damage = 0;};
					class Shock {damage = 0.2;};
				};
			};
		};
    };
    class FOG_Vest_AVS_Base: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    	class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.2;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
                class Melee 
                {
                    class Health {damage = 0.23;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.23;};
                };
                class Infected 
                {
                    class Health {damage = 0.23;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.23;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.4;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
            };
		};
    };
    class FOG_Vest_JPC_Base: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    	class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.2;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
                class Melee 
                {
                    class Health {damage = 0.23;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.23;};
                };
                class Infected 
                {
                    class Health {damage = 0.23;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.23;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.4;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
            };
		};
    };
    class FOG_Vest_FCPC_ColorBase: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.17;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.17;};
                };
                class Melee 
                {
                    class Health {damage = 0.2;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
                class Infected 
                {
                    class Health {damage = 0.2;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.2;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.3;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
            };
		};
    };
    class FOG_Vest_LBT6094_Base: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
            class GlobalArmor 
            {
                class Projectile 
                {
                    class Health {damage = 0.17;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.17;};
                };
                class Melee 
                {
                    class Health {damage = 0.2;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
                class Infected 
                {
                    class Health {damage = 0.2;};
                    class Blood {damage = 0.0;};
                    class Shock {damage = 0.2;};
                };
                class FragGrenade 
                {
                    class Health {damage = 0.3;};
                    class Blood {damage = 0;};
                    class Shock {damage = 0.2;};
                };
            };
		};
    };
    class FOG_Vest_Gen4_ColorBase: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
			class GlobalArmor 
			{
				class Projectile 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Melee 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Infected 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.15;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
			};
		};
    };
    class FOG_Vest_Osprey_ColorBase: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
			class GlobalArmor 
			{
				class Projectile 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Melee 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Infected 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.15;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
			};
		};
    };
    class FOG_Vest_Thor_ColorBase: Clothing
    {
        scope=0;
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
		class DamageSystem
		{
			class GlobalArmor 
			{
				class Projectile 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Melee 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Infected 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.15;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
			};
		};
    };
	class FOG_Ghost_Headset_ColorBase : Clothing
    {
		inventorySlot[]=
		{
			"Headgear",
            "Mask",
            "FOG_Headset_slot",
            "Slot_IFT_HeadPhones"
		};
    };
	class FOG_COMTAC3_Headset_ColorBase : Clothing
    {
		inventorySlot[]=
		{
			"Headgear",
            "Mask",
            "FOG_Headset_slot",
            "Slot_IFT_HeadPhones"
		};
    };
	class FOG_M32_Headset_ColorBase : Clothing
    {
		inventorySlot[]=
		{
			"Headgear",
            "Mask",
            "FOG_Headset_slot",
            "Slot_IFT_HeadPhones"
		};
    };
	class SmershVest : Clothing 
    {
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class ChestHolster : Clothing 
    {
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class PlateCarrierVest : Clothing 
    {
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class PressVest_ColorBase : Clothing 
    {
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class UKAssVest_ColorBase : Clothing 
    {
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class HighCapacityVest_ColorBase : Clothing 
    {
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class LeatherStorageVest_ColorBase : Clothing 
    {
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class HuntingVest : Clothing 
    {
        isChestRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
	class FOG_Vest_LV119_ColorBase : Clothing 
    {
        isArmoredRig = 1;
        inventorySlot[] = {"Slot_IFT_ChestRig"};
    };
    class PoliceVest : Clothing {isBodyArmor = 1;};
	class FOG_Vest_PACA_ColorBase : Clothing {isBodyArmor = 1;};
    class FOG_Vest_LVMBAV_ColorBase : Clothing {isBodyArmor = 1;};
    class Chestplate : Clothing {isBodyArmor = 1;};
    class IFT_Vest_TagillaAVS_Base: IFT_ArmoredRig_Base {
        itemsCargoSize[] = {10,3};
		attachments[]=
		{
			"FOG_ifak_vest",
            "FOG_vest_belly"
		};
        class DamageSystem
        {
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.3;};
					class Blood{damage=0;};
					class Shock{damage=0.6;};
				};
				class Melee
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
				class Infected
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
				class FragGrenade
				{
					class Health{damage=0.5;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
            };
        };};
    class IFT_Vest_StichProfiV2_Base: IFT_ArmoredRig_Base {
        itemsCargoSize[] = {10,3};
		attachments[]=
		{
			"FOG_ifak_vest",
            "FOG_vest_belly"
		};
        class DamageSystem
        {
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.5;};
				};
				class Melee
				{
					class Health{damage=0.24;};
					class Blood{damage=0;};
					class Shock{damage=0.24;};
				};
				class Infected
				{
					class Health{damage=0.24;};
					class Blood{damage=0;};
					class Shock{damage=0.24;};
				};
				class FragGrenade
				{
					class Health{damage=0.5;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
            };
        };};
    class IFT_Vest_StichDefenseM2_Base: IFT_ArmoredRig_Base {
        itemsCargoSize[] = {10,3};
		attachments[]=
		{
			"FOG_ifak_vest",
            "FOG_vest_belly"
		};
        class DamageSystem
        {
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.5;};
				};
				class Melee
				{
					class Health{damage=0.24;};
					class Blood{damage=0;};
					class Shock{damage=0.24;};
				};
				class Infected
				{
					class Health{damage=0.24;};
					class Blood{damage=0;};
					class Shock{damage=0.24;};
				};
				class FragGrenade
				{
					class Health{damage=0.5;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
            };
        };};
    class IFT_Vest_BigPipe_Base: IFT_ArmoredRig_Base {
        itemsCargoSize[] = {10,3};
		attachments[]=
		{
			"FOG_ifak_vest",
            "FOG_vest_belly"
		};
    	class DamageSystem
		{
			class GlobalArmor 
			{
				class Projectile 
				{
					class Health {damage = 0.2;};
					class Blood {damage = 0;};
					class Shock {damage = 0.2;};
				};
				class Melee 
				{
					class Health {damage = 0.23;};
					class Blood {damage = 0;};
					class Shock {damage = 0.23;};
				};
				class Infected 
				{
					class Health {damage = 0.23;};
					class Blood {damage = 0.0;};
					class Shock {damage = 0.23;};
				};
				class FragGrenade 
				{
					class Health {damage = 0.4;};
					class Blood {damage = 0;};
					class Shock {damage = 0.2;};
				};
			};
		};};
    class IFT_Vest_THORCRV_Base: IFT_Vest_Armor_Base {
        class DamageSystem
        {
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.17;};
					class Blood{damage=0;};
					class Shock{damage=0.17;};
				};
				class Melee
				{
					class Health{damage=0.2;};
					class Blood{damage=0;};
					class Shock{damage=0.2;};
				};
				class Infected
				{
					class Health{damage=0.2;};
					class Blood{damage=0;};
					class Shock{damage=0.2;};
				};
				class FragGrenade
				{
					class Health{damage=0.3;};
					class Blood{damage=0;};
					class Shock{damage=0.2;};
				};
            };
        };
    };
    class IFT_Vest_HPC_Base: IFT_Vest_Armor_Base {
        class DamageSystem
        {
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.3;};
					class Blood{damage=0;};
					class Shock{damage=0.6;};
				};
				class Melee
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
				class Infected
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
				class FragGrenade
				{
					class Health{damage=0.5;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
            };
        };
    };
    class IFT_Vest_LBTSlick_Base: IFT_Vest_Armor_Base {
        class DamageSystem
        {
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage=0.25;};
					class Blood{damage=0;};
					class Shock{damage=0.5;};
				};
				class Melee
				{
					class Health{damage=0.24;};
					class Blood{damage=0;};
					class Shock{damage=0.24;};
				};
				class Infected
				{
					class Health{damage=0.24;};
					class Blood{damage=0;};
					class Shock{damage=0.24;};
				};
				class FragGrenade
				{
					class Health{damage=0.5;};
					class Blood{damage=0;};
					class Shock{damage=0.25;};
				};
            };
        };
    };
    class IFT_CR_Thunderbolt_Base: IFT_ChestRig_Base {
        itemsCargoSize[] = {10,4};
		attachments[]=
		{
			"FOG_ifak_vest",
            "FOG_vest_belly"
		};};
    class IFT_CR_LBT1961A_Base: IFT_ChestRig_Base {
        itemsCargoSize[] = {10,4};
		attachments[]=
		{
			"FOG_ifak_vest",
            "FOG_vest_belly"
		};
    };
	class FOG_Vest_Thor_SLICK_ColorBase : IFT_Vest_Armor_Base 
    {
		scope = 0;
		displayName = "Thor Integrated Carrier";
		descriptionShort = "The THOR full protection assault body armor equipped with soft and hard armor elements to protect against shrapnel and bullets of pistol and rifle calibers. Manufactured by NFM.";
		model = "FOG_MOD\Vests\Thor\Thor_g.p3d";
		itemInfo[] = {"Clothing", "Vest"};
		quickBarBonus = 3;
		weight = 9000;
		itemSize[] = {5, 5};
        varWetMax=0.249;
		heatIsolation=0.8;
		repairableWithKits[]={3};
		repairCosts[]={25};
		hiddenSelections[] = {"camo","camo_radiopouch"};
        simpleHiddenSelections[] = {"selection_radio"};
        hiddenSelectionsMaterials[]=
		{
			"FOG_MOD\Vests\Thor\data\Thor.rvmat",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"
		};
		class ClothingTypes 
        {
			male = "FOG_MOD\Vests\Thor\Thor_m.p3d";
			female = "FOG_MOD\Vests\Thor\Thor_f.p3d";
		};
		class DamageSystem 
        {
			class GlobalHealth 
            {
				class Health 
                {
					hitpoints = 315;
					transferToAttachmentsCoef = 0.5;
					healthLevels[] = 
					{
						{1.0, {"FOG_MOD\Vests\Thor\data\Thor.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}, 
						{0.7, {"FOG_MOD\Vests\Thor\data\Thor.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}, 
						{0.5, {"FOG_MOD\Vests\Thor\data\Thor_damage.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}, 
						{0.3, {"FOG_MOD\Vests\Thor\data\Thor_damage.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}, 
						{0.0, {"FOG_MOD\Vests\Thor\data\Thor_destruct.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}
					};
				};
			};
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Melee 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Infected 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.15;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
            };
        };
		class AnimEvents {
			class SoundWeapon {
				class pickUpItem {
					soundSet = "SmershVest_pickup_SoundSet";
					id = 797;
				};
				
				class drop {
					soundset = "SmershVest_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	class FOG_Vest_Thor_SLICK_Tan : FOG_Vest_Thor_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "FOG_MOD\Vests\Thor\data\Thor_Tan.paa",
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_CB_co.paa"
        };
	};
	
	class FOG_Vest_Thor_SLICK_Black : FOG_Vest_Thor_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "FOG_MOD\Vests\Thor\data\Thor_Black.paa",
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa"
        };
	};
	
	class FOG_Vest_Thor_SLICK_Green : FOG_Vest_Thor_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "FOG_MOD\Vests\Thor\data\Thor_Green.paa",
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_OD_co.paa"
        };
	};
	class FOG_Vest_Thor_SLICK_MC : FOG_Vest_Thor_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "FOG_MOD\Vests\Thor\data\Thor_MC_co.paa",
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_MC_co.paa"
        };
	};
	class FOG_Vest_Thor_SLICK_MCB : FOG_Vest_Thor_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "FOG_MOD\Vests\Thor\data\Thor_MCB_co.paa",
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa"
        };
	};
	class FOG_Vest_Thor_SLICK_M81 : FOG_Vest_Thor_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
        {
            "FOG_MOD\Vests\Thor\data\Thor_M81_co.paa",
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_OD_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_ColorBase : IFT_Vest_Armor_Base 
    {
		scope = 0;
		displayName = "IOTV Gen4 Body Armor";
		descriptionShort = "The Improved Outer Tactical Vest (IOTV) Gen IV is designed to permit maximum freedom of movement required to assume correct firing positions with the agility to execute and maneuver tasks. Optimal design characteristics ensure the best possible weight distribution of both the ballistic body armor system as well as additional load bearing equipment, thus providing enhanced comfort, wear duration, and mobility.";
		model = "FOG_MOD\Vests\IOTVGen4\models\Gen4_g.p3d";
		itemInfo[] = {"Clothing", "Vest"};
		quickBarBonus = 3;
		weight = 9000;
		itemSize[] = {5, 6};
        varWetMax=0.249;
		heatIsolation=0.8;
		repairableWithKits[] = {3};
		repairCosts[] = {25};
		hiddenSelections[]= 
        {
			"camo",
            "camo_radio"
		};
        simpleHiddenSelections[] = {"selection_radio"};
        hiddenSelectionsMaterials[]=
		{
			"FOG_MOD\Vests\IOTVGen4\data\Gen4.rvmat",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"
		};		
		class ClothingTypes {
			male = "FOG_MOD\Vests\IOTVGen4\models\Gen4_m.p3d";
			female = "FOG_MOD\Vests\IOTVGen4\models\Gen4_f.p3d";
		};
		
		class DamageSystem 
        {
			class GlobalHealth 
            {
				class Health 
                {
					hitpoints = 350;
					transferToAttachmentsCoef = 0.5;
					healthLevels[] = 
					{
						{1.0, {"FOG_MOD\Vests\IOTVGen4\data\Gen4.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}, 
						{0.7, {"FOG_MOD\Vests\IOTVGen4\data\Gen4.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat"}}, 
						{0.5, {"FOG_MOD\Vests\IOTVGen4\data\Gen4_damage.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_damage.rvmat"}}, 
						{0.3, {"FOG_MOD\Vests\IOTVGen4\data\Gen4_damage.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_damage.rvmat"}}, 
						{0.0, {"FOG_MOD\Vests\IOTVGen4\data\Gen4_destruct.rvmat","FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_destruct.rvmat"}}
					};
				};
			};
			class GlobalArmor
			{
				class Projectile 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Melee 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Infected 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.15;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
			};
		};
		class AnimEvents {
			class SoundWeapon {
				class pickUpItem {
					soundSet = "SmershVest_pickup_SoundSet";
					id = 797;
				};
				
				class drop {
					soundset = "SmershVest_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	class FOG_Vest_Gen4_SLICK_Black : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]=
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_black_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_Green : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]= 
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_green_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_OD_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_Tan : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]= 
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_tan_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_CB_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_EMR : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]= 
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_emr_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_OD_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_UCP : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]= 
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_ucp_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_NWU : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]= 
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_nwu_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa"
        };
	};
	class FOG_Vest_Gen4_SLICK_MARPAT : FOG_Vest_Gen4_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[]= 
        {
            "FOG_MOD\Vests\IOTVGen4\data\Gen4_marpat_co.paa",
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa"
        };
	};
	class FOG_Vest_Osprey_SLICK_ColorBase : IFT_Vest_Armor_Base 
    {
		scope = 0;
		displayName = "CQC Osprey MK4A";
		descriptionShort = "Osprey plate carrier is actively used by the British army and specialists. The Assault preset is provided with heavy armor plates and a maximum of pouches for ammunition and grenades.";
		model = "FOG_MOD\Vests\FOG_Osprey\FOG_Osprey_G.p3d";
		itemInfo[] = {"Clothing", "Vest"};
		quickBarBonus = 2;
		weight = 9000;
		itemSize[] = {6, 5};
        varWetMax=0.249;
		heatIsolation=0.8;
		repairableWithKits[] = {3};
		repairCosts[] = {25};
		hiddenSelections[] = 
        {
            "camo_radiopouch",
         	"camo_vest"
        };
        simpleHiddenSelections[] = {"selection_radio"};
        hiddenSelectionsMaterials[]=
		{
			"FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat",
			"FOG_MOD\Vests\FOG_Osprey\data\fog_osprey.rvmat"
		};		
		class ClothingTypes {
			male = "FOG_MOD\Vests\FOG_Osprey\FOG_Osprey_M.p3d";
			female = "FOG_MOD\Vests\FOG_Osprey\FOG_Osprey_F.p3d";
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=300;
					healthLevels[]=
					{
						
						{
							1.0,
							
							{
                                "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat",
                                "FOG_MOD\Vests\FOG_Osprey\data\fog_osprey.rvmat"
							}
						},
						
						{
							0.7,
							
							{
                                "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat",
                                "FOG_MOD\Vests\FOG_Osprey\data\fog_osprey.rvmat"
							}
						},
						
						{
							0.5,
							
							{
                                "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat",
                                "FOG_MOD\Vests\FOG_Osprey\data\fog_osprey.rvmat"
							}
						},
						
						{
							0.3,
							
							{
                                "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat",
                                "FOG_MOD\Vests\FOG_Osprey\data\fog_osprey.rvmat"
							}
						},
						
						{
							0.0,
							
							{
                                "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT.rvmat",
                                "FOG_MOD\Vests\FOG_Osprey\data\fog_osprey.rvmat"
							}
						}
					};
				};
			};
			class GlobalArmor
			{
				class Projectile
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Melee 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
				class Infected 
				{
					class Health{damage = 0.15;};
					class Blood{damage = 0.0;};
					class Shock{damage = 0.15;};
				};
				class FragGrenade 
				{
					class Health{damage = 0.2;};
					class Blood{damage = 0;};
					class Shock{damage = 0.15;};
				};
            };
		};
		class AnimEvents {
			class SoundWeapon {
				class pickUpItem {
					soundSet = "SmershVest_pickup_SoundSet";
					id = 797;
				};
				
				class drop {
					soundset = "SmershVest_drop_SoundSet";
					id = 898;
				};
			};
		};
	};
	
	class FOG_Vest_Osprey_SLICK_RG : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_RG_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_rg_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_Grey : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_grey_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_CB : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_CB_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_cb_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_Black : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_Black_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_black_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_MC : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_MC_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_MC_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_MC_Black : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_MC_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_MC_Black_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_MCT : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_MCT_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_MCT_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_MCB : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_MCB_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_MCB_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_MCAL : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_MCAL_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_MCAL_co.paa"
		};
	};
	class FOG_Vest_Osprey_SLICK_M81 : FOG_Vest_Osprey_SLICK_ColorBase 
	{
		scope = 2;
		hiddenSelectionsTextures[] = 
		{
            "FOG_MOD\Vests\FOG_AVS\data\Radio_PTT_M81_co.paa",
			"FOG_MOD\Vests\FOG_Osprey\data\osprey_M81_co.paa"
		};
	};
};