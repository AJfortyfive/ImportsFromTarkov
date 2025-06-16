class CfgPatches
{
    class IFT_Masks_Balaclava_Wild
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
    class IFT_Mask_Balaclava_Wild_ColorBase : Clothing
    {
        displayName="Scav Balaclava";
        descriptionShort="A definitive woolen balaclava is not only a head-warmer but soul-warmer too for anyone who is too modest for public heroic deeds. Comes in green and white.";
        model="\ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\IFT_Balaclava_Wild_G.p3d";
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
                        {1.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\data\wildman01head.rvmat"}},
                        {0.7, {"ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\data\wildman01head.rvmat"}}, 
                        {0.5, {"ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\data\wildman01head.rvmat"}}, 
                        {0.3, {"ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\data\wildman01head.rvmat"}}, 
                        {0.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\data\wildman01head.rvmat"}}
                    };
                };
            };
        };
        class ClothingTypes
        {
            male="\ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\IFT_Balaclava_Wild_M.p3d";
            female="\ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\IFT_Balaclava_Wild_F.p3d";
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
    class IFT_Mask_Balaclava_Wild : IFT_Mask_Balaclava_Wild_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\balaclava_wild\data\wildman01head_co.paa"};
    };
};