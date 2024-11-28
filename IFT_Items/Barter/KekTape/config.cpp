class CfgPatches
{
	class CDAJ_Kektape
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
    class CDAJ_Kektape: Inventory_Base
    {
        scope=2;
        displayName="KEK Tape";
        descriptionShort="Cringe tape for cringe modders selling stolen assets.";
        model="CDAJ_Server\ItemBase\Collectables\KekTape\CDAJ_Kektape.p3d";
        rotationFlags=17;
        itemSize[]={1,1};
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
                                "CDAJ_Server\ItemBase\Collectables\KekTape\Data\kektape.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\KekTape\Data\kektape.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\KekTape\Data\kektape.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\KekTape\Data\kektape.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\KekTape\Data\kektape.rvmat"
                            }
                        }
                    };
                };
            };
        };
    };
};