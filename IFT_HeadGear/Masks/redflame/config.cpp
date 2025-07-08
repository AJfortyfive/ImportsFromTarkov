class CfgPatches
{
    class IFT_Masks_Neoprene
    {
        units[]={};
        weapons[]={};
        requiredVersion=0.1;
        requiredAddons[]={"DZ_Characters","DZ_Characters_Masks"};
    };
};
class CfgVehicles
{
    class Clothing;
    class IFT_Mask_Neoprene_ColorBase : Clothing
    {
        displayName="Neoprene Mask";
        descriptionShort="Neoprene light mask for the face with a creative image of a fiery flame. With such a mask, you're not just cool, you're dangerous.";
        model="\ImportsFromTarkov\IFT_HeadGear\Masks\redflame\IFT_RedFlame_G.p3d";
        inventorySlot[]={"Mask"};
        itemInfo[]={"Clothing", "Mask"};
        weight=300;
        itemSize[]={2, 2};
        ragQuantity=2;
        varWetMax=0.3;
        heatIsolation=0.2;
        repairableWithKits[]={5, 2};
        repairCosts[]={30, 25};
        headSelectionsToHide[]={"Clipping_Balaclava_3holes"};
        hiddenSelections[]={"camo"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=100;
                    healthLevels[]=
                    {
                        {1.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame.rvmat"}},
                        {0.7, {"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame.rvmat"}}, 
                        {0.5, {"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame.rvmat"}}, 
                        {0.3, {"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame.rvmat"}}, 
                        {0.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame.rvmat"}}
                    };
                };
            };
        };
        class ClothingTypes
        {
            male="\ImportsFromTarkov\IFT_HeadGear\Masks\redflame\IFT_RedFlame_M.p3d";
            female="\ImportsFromTarkov\IFT_HeadGear\Masks\redflame\IFT_RedFlame_F.p3d";
        };
        class Protection
        {
            biological=0.25;
        };
        class AnimEvents
        {
            class SoundWeapon
            {
                class pickUpItem
                {
                    soundSet="Shirt_pickup_SoundSet";
                    id=797;
                };
                class drop
                {
                    soundset="Shirt_drop_SoundSet";
                    id=898;
                };
            };
        };
    };
    class IFT_Mask_Neoprene_Redflame : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame_co.paa"};
    };
    class IFT_Mask_Neoprene_Twitch : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\facecover_redflame_twitch_co.paa"};
    };
    class IFT_Mask_Neoprene_Arena01 : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\item_equipment_facecover_redflame_arena_bp_01_co.paa"};
    };
    class IFT_Mask_Neoprene_Arena02 : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\item_equipment_facecover_redflame_arena_bp_02_co.paa"};
    };
    class IFT_Mask_Neoprene_Arena03 : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\item_equipment_facecover_redflame_arena_bp_03_co.paa"};
    };
    class IFT_Mask_Neoprene_Arena04 : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\item_equipment_facecover_redflame_arena_bp_04_co.paa"};
    };
    class IFT_Mask_Neoprene_Arena05 : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\item_equipment_facecover_redflame_arena_bp_05_co.paa"};
    };
    class IFT_Mask_Neoprene_Arena06 : IFT_Mask_Neoprene_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\redflame\data\item_equipment_facecover_redflame_arena_bp_06_co.paa"};
    };
};