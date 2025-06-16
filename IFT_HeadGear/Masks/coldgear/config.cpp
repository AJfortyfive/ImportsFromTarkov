class CfgPatches
{
    class IFT_Masks_Coldgear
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
    class IFT_Mask_Coldgear_ColorBase : Clothing
    {
        displayName="ColdGear";
        descriptionShort="A quality balaclava with a special technological material, which ensures maximum warmth in the most severe frosts. But we do not need it for warmth. We need it to look tactical.";
        model="\ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\IFT_ColdGear_G.p3d";
        inventorySlot[]={"Mask"};
        itemInfo[]={"Clothing", "Mask"};
        rotationFlags=17;
        weight=300;
        itemSize[]={2, 2};
        ragQuantity=2;
        varWetMax=1;
        heatIsolation=0.9;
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
                        {1.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\data\UA_ColdGear.rvmat"}},
                        {0.7, {"ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\data\UA_ColdGear.rvmat"}}, 
                        {0.5, {"ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\data\UA_ColdGear.rvmat"}}, 
                        {0.3, {"ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\data\UA_ColdGear.rvmat"}}, 
                        {0.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\data\UA_ColdGear.rvmat"}}
                    };
                };
            };
        };
        class ClothingTypes
        {
            male="\ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\IFT_ColdGear_M.p3d";
            female="\ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\IFT_ColdGear_F.p3d";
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
    class IFT_Mask_Coldgear : IFT_Mask_Coldgear_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\coldgear\data\UA_ColdGear_co.paa"};
    };
};