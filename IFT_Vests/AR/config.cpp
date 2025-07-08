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
		displayName = "AVS TE";
		descriptionShort = "Tagilla's well-worn plate carrier based on the AVS module system by Crye Precision. Equipped with a front panel with three magazine pouches. And that's pretty much it. Nothing more, nothing less.";
		model = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_G.p3d";
		quickBarBonus = 2;
		weight = 5000;
		varWetMax=0.05;
		heatIsolation=0.5;
		itemSize[] = {4, 4};
		itemsCargoSize[] = {4, 4};
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\data\item_equipment_rig_tagilla.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\TagillaAVS\IFT_TagillaAVS_F.p3d";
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
		displayName = "Stitch Profi PC V2";
		descriptionShort = "An improved lightweight version of the standard plate carrier manufactured by Stich Profi. Black color version.";
		model = "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\IFT_StichProfi_PC_G.p3d";
		quickBarBonus = 2;
		weight = 5000;
		varWetMax=0.05;
		heatIsolation=0.5;
		itemSize[] = {4, 4};
		itemsCargoSize[] = {5, 4};
		hiddenSelections[] = {"camo_vest","camo_attach"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2.rvmat",
            "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\data\stich_profi_plate_carrier_v2_attachment.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\IFT_StichProfi_PC_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\StichProfi_PC\IFT_StichProfi_PC_F.p3d";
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
	class IFT_Vest_StichDefenseM2_Base : IFT_ArmoredRig_Base 
    {
		scope = 0;
		displayName = "Stich Defense Mod 2";
		descriptionShort = "A plate carrier designed for Granit and SAPI plates, made of heavy-duty materials with IR remission. Equipped with ROC buckles for quick donning and doffing. The inner sides are made of soft fabric and equipped with vent pads for increased comfort. Manufactured by Stich Profi. MultiCam camouflage version.";
		model = "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\IFT_StichDefenseM2_G.p3d";
		attachments[] = {};
		inventorySlot[] = {"Vest"};
		itemInfo[] = {"Clothing", "Vest"};
		quickBarBonus = 2;
		weight = 5000;
		itemSize[] = {4, 4};
		itemsCargoSize[] = {4, 3};
		varWetMax=0.05;
		heatIsolation=0.5;
		repairableWithKits[]={3};
		repairCosts[]={25};
		hiddenSelections[] = {"camo_vest","camo_attach","camo_patch"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2.rvmat",
            "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach.rvmat",
            "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\IFT_StichDefenseM2_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\IFT_StichDefenseM2_F.p3d";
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
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2.rvmat"
							}
						},
						
						{
							0.7,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2.rvmat"
							}
						},
						
						{
							0.5,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2.rvmat"
							}
						},
						
						{
							0.3,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2.rvmat"
							}
						},
						
						{
							0.0,
							
							{
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach.rvmat",
                                "ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2.rvmat"
							}
						}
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
	class IFT_Vest_StichDefenseM2: IFT_Vest_StichDefenseM2_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_co.paa",
			"ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\stich_defence_mod_2_attach_co.paa",
			"ImportsFromTarkov\IFT_Vests\AR\StichDefenseM2\data\patchdefensemod2_co.paa"
		};
	};
	class IFT_Vest_BigPipe_Base: IFT_ArmoredRig_Base
    {
		scope = 0;
		displayName = "Big Pipe's Plateframe";
		descriptionShort = "A plate carrier with a minimalistic, lightweight, semi rigid plastic design, which was configured by Big Pipe - member of the Goons squad. Manufactured by S&S Precision.";
		model = "ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\IFT_BigPipePlateframe_G.p3d";
		quickBarBonus = 2;
		weight = 5000;
		varWetMax=0.05;
		heatIsolation=0.5;
		itemSize[] = {4, 4};
		itemsCargoSize[] = {5, 2};
		hiddenSelections[] = {"camo"};
        hiddenSelectionsMaterials[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe.rvmat"
		};	
		class ClothingTypes {
			male = "ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\IFT_BigPipePlateframe_M.p3d";
			female = "ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\IFT_BigPipePlateframe_M.p3d";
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
                        {1.0,{"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe.rvmat"}}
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
	class IFT_Vest_BigPipe: IFT_Vest_BigPipe_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"ImportsFromTarkov\IFT_Vests\AR\BigPipePlateframe\data\AR_SS_Precision_BOSS_Big_Pipe_co.paa"
		};
	};
};