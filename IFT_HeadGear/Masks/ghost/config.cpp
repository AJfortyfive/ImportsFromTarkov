class CfgPatches
{
    class IFT_Masks_GhostMask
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
    class IFT_Mask_Ghost_ColorBase : Clothing
    {
        displayName="Ghost Balaclava";
        descriptionShort="Tactical balaclava with a skull print. Bloody yanks! I thought they were the good guys!";
        model="\ImportsFromTarkov\IFT_HeadGear\Masks\ghost\IFT_Ghost_Balaclava_G.p3d";
        inventorySlot[]={"Mask"};
        itemInfo[]={"Clothing", "Mask"};
        rotationFlags=17;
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
                        {1.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\ghost\data\facecover_skull.rvmat"}},
                        {0.7, {"ImportsFromTarkov\IFT_HeadGear\Masks\ghost\data\facecover_skull.rvmat"}}, 
                        {0.5, {"ImportsFromTarkov\IFT_HeadGear\Masks\ghost\data\facecover_skull.rvmat"}}, 
                        {0.3, {"ImportsFromTarkov\IFT_HeadGear\Masks\ghost\data\facecover_skull.rvmat"}}, 
                        {0.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\ghost\data\facecover_skull.rvmat"}}
                    };
                };
            };
        };
        class ClothingTypes
        {
            male="\ImportsFromTarkov\IFT_HeadGear\Masks\ghost\IFT_Ghost_Balaclava_M.p3d";
            female="\ImportsFromTarkov\IFT_HeadGear\Masks\ghost\IFT_Ghost_Balaclava_F.p3d";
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
    class IFT_Mask_Ghost : IFT_Mask_Ghost_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\ghost\data\facecover_skull_co.paa"};
    };
};