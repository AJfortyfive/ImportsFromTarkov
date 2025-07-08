class CfgPatches
{
    class IFT_Masks_Shemagh02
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
    class IFT_Mask_Shemagh02_ColorBase : Clothing
    {
        displayName="Shemagh (Tan)";
        descriptionShort="A favorite headpiece of PMCs around the globe.";
        model="\ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\IFT_Shemagh02_G.p3d";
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
                        {1.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\data\item_equipment_facecover_shemagh_02.rvmat"}},
                        {0.7, {"ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\data\item_equipment_facecover_shemagh_02.rvmat"}}, 
                        {0.5, {"ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\data\item_equipment_facecover_shemagh_02.rvmat"}}, 
                        {0.3, {"ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\data\item_equipment_facecover_shemagh_02.rvmat"}}, 
                        {0.0, {"ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\data\item_equipment_facecover_shemagh_02.rvmat"}}
                    };
                };
            };
        };
        class ClothingTypes
        {
            male="\ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\IFT_Shemagh02_M.p3d";
            female="\ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\IFT_Shemagh02_F.p3d";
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
    class IFT_Mask_Shemagh02 : IFT_Mask_Shemagh02_ColorBase
    {
        scope=2;
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_HeadGear\Masks\shemagh2\data\item_equipment_facecover_shemagh_02_co.paa"};
    };
};