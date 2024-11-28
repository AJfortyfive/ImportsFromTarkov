class CfgPatches
{
	class CDAJ_VPXFlashstorage
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data","DZ_Gear_Containers"};
	};
};

class CfgVehicles
{    
    class Inventory_Base;
    class CDAJ_VPXFlashstorage: Inventory_Base
    {
        scope=2;
        displayName="VPX Flash Module";
        descriptionShort="A fancy storage device thing.";
        model="CDAJ_Server\ItemBase\Collectables\VPX\CDAJ_VPXFlashstorage.p3d";
        rotationFlags=17;
        itemSize[]={1,2};
        weight=300;
        absorbency=0.3;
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
                                "CDAJ_Server\ItemBase\Collectables\VPX\Data\vpx.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\VPX\Data\vpx.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\VPX\Data\vpx.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\VPX\Data\vpx.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\VPX\Data\vpx.rvmat"
                            }
                        }
                    };
                };
            };
        };
    };
};