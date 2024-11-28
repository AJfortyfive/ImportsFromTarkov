class CfgPatches
{
	class CDAJ_Tetriz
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
    class CDAJ_Tetriz: Inventory_Base
    {
        scope=2;
        displayName="Tetriz";
        descriptionShort="A very old gaming device.";
        model="CDAJ_Server\ItemBase\Collectables\Tetriz\CDAJ_Tetriz.p3d";
        rotationFlags=17;
        itemSize[]={1,3};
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
                                "CDAJ_Server\ItemBase\Collectables\Tetriz\Data\Tetriz.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Tetriz\Data\Tetriz.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Tetriz\Data\Tetriz.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Tetriz\Data\Tetriz.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\Tetriz\Data\Tetriz.rvmat"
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