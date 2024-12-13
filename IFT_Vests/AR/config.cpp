class CfgPatches
{
	class IFT_MOD_Vests_ArmoredRigs
	{
		units[] = {""};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Characters"};
	};
};
class cfgVehicles 
{
	class Clothing;
	class IFT_ArmoredRig_Base : Clothing 
    {
		scope = 0;
		inventorySlot[] = {"Slot_IFT_ChestRig"};
		itemInfo[] = {"Clothing", "Vest"};
		itemSize[] = {4, 4};
		repairableWithKits[]={3};
		repairCosts[]={25};
        isArmoredRig = 1;
		class AnimEvents 
        {
			class SoundWeapon 
            {
				class pickUpItem 
                {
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
	class IFT_Vest_TagillaAVS_Base: IFT_ArmoredRig_Base
    {
		scope = 0;
		displayName = "THOR CRV";
		descriptionShort = "TEST";
		model = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
		quickBarBonus = 2;
		weight = 5000;
		varWetMax=0.05;
		heatIsolation=0.5;
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"}}
                    };
                };
            };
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
	class IFT_Vest_TagillaAVS: IFT_Vest_TagillaAVS_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla_co.paa"
		};
	};
	class IFT_Vest_StichProfiV2_Base: IFT_ArmoredRig_Base
    {
		scope = 0;
		displayName = "Stitch Profiv2";
		descriptionShort = "TEST";
		model = "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\IFT_StichProfi_PC_M.p3d";
		quickBarBonus = 2;
		weight = 5000;
		varWetMax=0.05;
		heatIsolation=0.5;
		hiddenSelections[] = {"camo_vest","camo_attach"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat",
            "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\IFT_StichProfi_PC_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\IFT_StichProfi_PC_M.p3d";
		};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat","ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat","ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat","ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat","ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat","ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"}}
                    };
                };
            };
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
	class IFT_Vest_StichProfiV2: IFT_Vest_StichProfiV2_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_co.paa",
			"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment_co.paa"
		};
	};
};
