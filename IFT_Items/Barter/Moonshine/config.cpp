class CfgPatches
{
	class CDAJ_Moonshine
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Drinks"};
	};
};

class CfgVehicles
{    
    class Bottle_Base;
    class CDAJ_Moonshine: Bottle_Base
    {
        scope=2;
        displayName="Moonshine";
        descriptionShort="Something that alot of modders are on thinking they can make money from stolen assets.";
        model="CDAJ_Server\ItemBase\Collectables\Moonshine\CDAJ_Moonshine.p3d";
        rotationFlags=17;
        itemSize[]={1,4};
        weight=800;
        absorbency=0.3;
        destroyOnEmpty = 0;
        varQuantityDestroyOnMin = 0;
        varLiquidTypeInit = 2048;
        liquidContainerType = "1 + 2 + 4 + 8 + 16 + 32 + 64 + 128 + 256 + 512 + 1024 + 2048 + 4096 + 8192 + 16384 + 32768 + 65536  - (1 + 2 + 4 + 8 + 16 + 32 + 64 + 128 + 256) -32768";
        varQuantityInit = 1000.0;
        varQuantityMin = 0.0;
        varQuantityMax = 1000.0;
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        
                        {
                            1.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Moonshine\Data\Moonshine.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Moonshine\Data\Moonshine.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Moonshine\Data\Moonshine.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Moonshine\Data\Moonshine.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Moonshine\Data\Moonshine.rvmat"
                            }
                        }
                    };
                };
            };
        };
        soundImpactType = "glass";
        class AnimEvents
        {
            class SoundWeapon
            {
                class GlassBottle_in_B
                {
                    soundSet = "GlassBottle_in_B_SoundSet";
                    id = 202;
                };
                class GlassBottle_in_C
                {
                    soundSet = "GlassBottle_in_C_SoundSet";
                    id = 203;
                };
                class WaterBottle_in_C1
                {
                    soundSet = "WaterBottle_in_C1_SoundSet";
                    id = 204;
                };
                class GlassBottle_out_A
                {
                    soundSet = "GlassBottle_out_A_SoundSet";
                    id = 205;
                };
                class GlassBottle_out_B
                {
                    soundSet = "GlassBottle_out_B_SoundSet";
                    id = 206;
                };
                class WellPond_loop
                {
                    soundSet = "WellPond_loop_SoundSet";
                    id = 209;
                };
                class WellBottle_loop
                {
                    soundSet = "WellBottle_loop_SoundSet";
                    id = 210;
                };
            };
        };
    };
};