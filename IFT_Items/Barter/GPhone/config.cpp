class CfgPatches
{
	class CDAJ_GPhone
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
    class CDAJ_GPhone: Inventory_Base
    {
        scope=2;
        displayName="Mobile Phone";
        descriptionShort="You ring people with it or at least you use too...";
        model="CDAJ_Server\ItemBase\Collectables\GPhone\CDAJ_GPhone.p3d";
        rotationFlags=17;
        itemSize[]={1,2};
        weight=800;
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
                                "CDAJ_Server\ItemBase\Collectables\GPhone\Data\GPhone.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\GPhone\Data\GPhone.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\GPhone\Data\GPhone.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\GPhone\Data\GPhone.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\GPhone\Data\GPhone.rvmat"
                            }
                        }
                    };
                };
            };
        };
        class MeleeModes
        {
            class Default
            {
                ammo="MeleeLightBlunt";
                range=1.4;
            };
            class Heavy
            {
                ammo="MeleeLightBlunt_Heavy";
                range=1.4;
            };
            class Sprint
            {
                ammo="MeleeLightBlunt_Heavy";
                range=3.3;
            };
        };
    };
};