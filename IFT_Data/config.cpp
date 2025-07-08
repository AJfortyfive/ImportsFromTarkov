class CfgPatches
{
	class IFT_Data
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data","DZ_Characters","DZ_Characters_Tops","DZ_Scripts","IFT_MOD_Scripts"//,"Dogtags_Characters","Dayz_Horse"
		};
	};
};
class CfgVehicles
{
    class Man;
    class SurvivorBase: Man
    {
        attachments[] = 
        {
			"Head",
			"Shoulder",
			"Melee",
			"Headgear",
            "Slot_IFT_HeadPhones",
			"Mask",
			"Eyewear",
			"Hands",
			"LeftHand",
			"Gloves",
			"Armband",
			"Vest",
            "Slot_IFT_ChestRig",
			"Body",
			"Back",
			"Hips",
			"Legs",
			"Feet",
			"Splint_Right"//,
            //"Dogtag",
            //"Horse"
		};
        class InventoryEquipment
        {
            playerSlots[] = 
			{
				"Slot_Shoulder",
				"Slot_Melee",
				"Slot_Vest",
                "Slot_IFT_ChestRig",
				"Slot_Body",
				"Slot_Hips",
				"Slot_Legs",
				"Slot_Back",
				"Slot_Headgear",
                "Slot_IFT_HeadPhones",
				"Slot_Mask",
				"Slot_Eyewear",
				"Slot_Gloves",
				"Slot_Feet",
				"Slot_Armband"//,
                //"Slot_Dogtag",
                //"Slot_Horse"
			};
        };
    };
	class SurvivorMale_Base: SurvivorBase
	{
		scope=0;
		model="\ImportsFromTarkov\IFT_Data\IFT_bodyparts.p3d";
    };
	class SurvivorFemale_Base: SurvivorBase
	{
		scope=0;
		model="\ImportsFromTarkov\IFT_Data\IFT_bodyparts.p3d";
    };
    class Clothing;
	class SmershVest: Clothing
	{
		scope=2;
		displayName="$STR_CfgVehicles_SmershVest0";
		descriptionShort="$STR_CfgVehicles_SmershVest1";
		model="\DZ\characters\vests\smersh_g.p3d";
		attachments[]=
		{
			"VestBackpack",
			"VestGrenadeA",
			"VestGrenadeB",
			"VestGrenadeC",
			"VestGrenadeD"
		};
		inventorySlot[]=
		{
			"Slot_IFT_ChestRig"
		};
		itemInfo[]=
		{
			"Clothing",
			"Vest"
		};
		weight=220;
		itemSize[]={3,3};
		itemsCargoSize[]={6,5};
		quickBarBonus=2;
		varWetMax=0.49000001;
		heatIsolation=0.1;
		repairableWithKits[]={3};
		repairCosts[]={25};
		visibilityModifier=0.69999999;
		hiddenSelections[]=
		{
			"camoGround",
			"camoMale",
			"camoFemale"
		};
		hiddenSelectionsTextures[]=
		{
			"\dz\characters\vests\data\smersh_g_co.paa",
			"\dz\characters\vests\data\smersh_co.paa",
			"\dz\characters\vests\data\smersh_co.paa"
		};
		class ClothingTypes
		{
			male="\DZ\characters\vests\smersh_m.p3d";
			female="\DZ\characters\vests\smersh_f.p3d";
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=110;
					transferToAttachmentsCoef=0.5;
					healthLevels[]=
					{
						
						{
							1,
							
							{
								"DZ\characters\vests\Data\Smersh.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"DZ\characters\vests\Data\Smersh.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"DZ\characters\vests\Data\Smersh_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"DZ\characters\vests\Data\Smersh_damage.rvmat"
							}
						},
						
						{
							0,
							
							{
								"DZ\characters\vests\Data\Smersh_destruct.rvmat"
							}
						}
					};
				};
			};
		};
		class AnimationSources
		{
			class Buttpack
			{
				source="user";
				animPeriod=0.0099999998;
				initPhase=1;
			};
		};
		class AnimEvents
		{
			class SoundWeapon
			{
				class pickUpItem
				{
					soundSet="SmershVest_pickup_SoundSet";
					id=797;
				};
				class drop
				{
					soundset="SmershVest_drop_SoundSet";
					id=898;
				};
			};
		};
	};
	class NBCJacketBase: Clothing
	{
		scope=2;
		attachments[]=
		{
			"Body"
		};
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class ProxyIFT_ChestRig: ProxyAttachment
	{
		scope=2;
		inventorySlot[]+=
		{
			"Slot_IFT_ChestRig"
		};
		model="\ImportsFromTarkov\IFT_Data\IFT_ChestRig.p3d";
	};
	class ProxyIFT_HeadPhones: ProxyAttachment
	{
		scope=2;
		inventorySlot[]+=
		{
			"Slot_IFT_HeadPhones"
		};
		model="\ImportsFromTarkov\IFT_Data\IFT_HeadPhones.p3d";
	};
};