class CfgPatches
{
	class CDAJ_LEDX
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
    class CDAJ_LEDX: Inventory_Base
    {
        scope=2;
        displayName="LEDX";
        descriptionShort="I aint got a fucking clue what it is or does...";
        model="CDAJ_Server\ItemBase\Collectables\LEDX\CDAJ_LEDX.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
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
                                "CDAJ_Server\ItemBase\Collectables\LEDX\Data\LED.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\LEDX\Data\LED.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\LEDX\Data\LED.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\LEDX\Data\LED.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\LEDX\Data\LED.rvmat"
                            }
                        }
                    };
                };
            };
        };
    };
};