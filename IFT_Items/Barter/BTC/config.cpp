class CfgPatches
{
	class CDAJ_BTC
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
    class CDAJ_BTC: Inventory_Base
    {
        scope=2;
        displayName="Bitcoin";
        descriptionShort="Still more valuable than a modder selling stolen assets and thats not saying much..";
        model="CDAJ_Server\ItemBase\Collectables\BTC\CDAJ_BTC.p3d";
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
                                "CDAJ_Server\ItemBase\Collectables\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "CDAJ_Server\ItemBase\Collectables\BTC\Data\BTC.rvmat"
                            }
                        }
                    };
                };
            };
        };
    };
};