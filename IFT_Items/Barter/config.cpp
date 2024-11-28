class CfgPatches
{
	class IFT_Items_Barter
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data"};
	};
};

class CfgVehicles
{    
    class Inventory_Base;
    class IFT_LootLord: Inventory_Base
    {
        scope=2;
        displayName="Loot Lord plushie";
        descriptionShort="The Loot Lord plush toy from a famous Tarkov resident - AquaFPS. A very rare collectible!";
        model="ImportsFromTarkov\IFT_Items\Barter\AquaFPS\CDAJ_AquaFPS.p3d";
        rotationFlags=17;
        itemSize[]={2,2};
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
                                "ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\aquafps.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\aquafps.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\aquafps.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\aquafps.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\AquaFPS\Data\aquafps.rvmat"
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
    class IFT_BTC: Inventory_Base
    {
        scope=2;
        displayName="Physical Bitcoin (0.2BTC)";
        descriptionShort="A physical equivalent of the Bitcoin cryptocurrency (0.2 BTC value).";
        model="ImportsFromTarkov\IFT_Items\Barter\BTC\IFT_BTC.p3d";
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
                                "ImportsFromTarkov\IFT_Items\Barter\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\BTC\Data\BTC.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\BTC\Data\BTC.rvmat"
                            }
                        }
                    };
                };
            };
        };
    };
    class IFT_Barter_Cat: Inventory_Base
    {
        scope=2;
        displayName="Cat figurine";
        descriptionShort="An antique statuette of a cat, made of a rare sort of wood-makassar.";
        model="ImportsFromTarkov\IFT_Items\Barter\Cat\IFT_Barter_Cat.p3d";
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
                                "ImportsFromTarkov\IFT_Items\Barter\Cat\Data\Cat.rvmat"
                            }
                        },
                        
                        {
                            0.7,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\Cat\Data\Cat.rvmat"
                            }
                        },
                        
                        {
                            0.5,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\Cat\Data\Cat.rvmat"
                            }
                        },
                        
                        {
                            0.3,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\Cat\Data\Cat.rvmat"
                            }
                        },
                        
                        {
                            0.0,
                            
                            {
                                "ImportsFromTarkov\IFT_Items\Barter\Cat\Data\Cat.rvmat"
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