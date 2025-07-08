class CfgPatches
{
    class IFT_Masks_Welding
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
    class IFT_Mask_Welding_ColorBase : Clothing
    {
        displayName="Welding Mask";
        descriptionShort="An armored steel welding mask of Tagilla - the Bossman of Factory. Painted with the special UBEY (KILL) art.";
        model="\ImportsFromTarkov\IFT_HeadGear\Masks\welding\IFT_WeldingMask_G.p3d";
        inventorySlot[]={"Mask"};
        itemInfo[]={"Clothing", "Mask"};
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
                        {1.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding.rvmat"}},
                        {0.7, {"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding.rvmat"}}, 
                        {0.5, {"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding.rvmat"}}, 
                        {0.3, {"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding.rvmat"}}, 
                        {0.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding.rvmat"}}
                    };
                };
            };
        };
        class ClothingTypes
        {
            male="\ImportsFromTarkov\IFT_HeadGear\Masks\welding\IFT_WeldingMask_M.p3d";
            female="\ImportsFromTarkov\IFT_HeadGear\Masks\welding\IFT_WeldingMask_F.p3d";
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
    class IFT_Mask_Welding_Kill : IFT_Mask_Welding_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding_kill_co.paa"};
    };
    class IFT_Mask_Welding_Gorilla : IFT_Mask_Welding_ColorBase
    {
        scope=2;
        descriptionShort="An armored steel welding mask of Tagilla - the Bossman of Factory. Painted with the special (Gorilla) art.";
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\welding\data\facecover_welding_gorilla_co.paa"};
    };
};