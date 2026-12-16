class CfgPatches
{
	class IFT_Items_Keys
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[] = {"DZ_Data", "DZ_Gear_Consumables", "DZ_Gear_Tools", "DZ_Gear_Medical", "DZ_Gear_Cooking", "DZ_Gear_Crafting", "DZ_Weapons_Melee", "DZ_Vehicles_Parts", "DZ_Gear_Food", "DZ_Gear_Drinks", "DZ_Gear_Navigation", "DZ_Gear_Optics", "DZ_Gear_Containers"};
	};
};
class CfgVehicles
{
    class Inventory_Base;
    // ---- IFT loot port (generated) ----
    class IFT_Key_FactoryEmergencyExitKey: Inventory_Base
    {
        scope=2;
        displayName="Factory emergency exit key";
        descriptionShort="A somewhat fragile factory emergency exit door key.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key1\IFT_Key1.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_PistolCaseKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Pistol case key";
        descriptionShort="Somewhere out there, there's a pistol case waiting to be opened with this key.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PortableCabinKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Portable cabin key";
        descriptionShort="A key to one of the portable on-site customs control guard cabins.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PumpingStationFrontDoorKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Pumping station front door key";
        descriptionShort="An old soviet factory key labeled ""Pumping Station"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TrailerParkPortableCabinKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Trailer park portable cabin key";
        descriptionShort="A key to one of the portable on-site guard cabins at the trailer park on Customs.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_VAZCarKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="VAZ car key";
        descriptionShort="A key to one of the VAZ cars commonly known as Shestyorka (""the sixth one"").";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_WeaponSafeKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Weapon safe key";
        descriptionShort="A key to some weapon safe.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PumpingStationBackDoorKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Pumping station back door key";
        descriptionShort="An old soviet factory key labeled ""Pumping Station"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_QuestTestKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Quest test key";
        descriptionShort="Quest test key";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CottageBackDoorKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Cottage back door key";
        descriptionShort="A key to the back door to one of the cottages, located somewhere near the Azure Coast sanatorium.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_OLICashRegisterKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="OLI cash register key";
        descriptionShort="A key to the OLI store outlet cash registers at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_IDEACashRegisterKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="IDEA cash register key";
        descriptionShort="A key to the IDEA store outlet cash registers at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_GoshanCashRegisterKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Goshan cash register key";
        descriptionShort="A key to the Goshan store outlet cash registers at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ShturmanSStashKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Shturman's stash key";
        descriptionShort="The Svetloozersk gang's common fund stash key, usually kept by Shturman. The key looks very flimsy, it could break from even a single use.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBOBKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="RB-OB key";
        descriptionShort="A key to the Federal State Reserve Agency base eastern barracks' duty officer's room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBKORLKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="RB-KORL key";
        descriptionShort="A key to the Federal State Reserve Agency base Radar Station commander's office.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBKPRLKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="RB-KPRL key";
        descriptionShort="A key to the Federal State Reserve Agency base Radar Station guardhouse.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConvenienceStoreStorageRoomKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Convenience store storage room key";
        descriptionShort="A key that opens a storage room inside the roadside convenience store.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HillsideHouseKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Hillside house key";
        descriptionShort="A key that opens one of the old village houses.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ColdStorageRoomKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Cold storage room key";
        descriptionShort="A key that opens the cold storage room, located somewhere in the roadside cottage area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RogueUSECStashKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Rogue USEC stash key";
        descriptionShort="A key to the stash, located somewhere at the Rogue USEC base.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RogueUSECWorkshopKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Rogue USEC workshop key";
        descriptionShort="A key to the workshop bunkhouse, located somewhere at the Rogue USEC base.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RadarStationCommandantRoomKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Radar station commandant room key";
        descriptionShort="A key that opens the radar station commandant office room, located somewhere on the Lighthouse peninsula territory.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConferenceRoomKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Conference room key";
        descriptionShort="A key that opens the conference room, located somewhere on the Lighthouse peninsula territory.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_OperatingRoomKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Operating room key";
        descriptionShort="A key that opens the operating room with broadcasting equipment, located somewhere at the water treatment plant.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_WaterTreatmentPlantStorageRoomKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Water treatment plant storage room key";
        descriptionShort="A key that opens the storage room, located somewhere at the water treatment plant.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RogueUSECBarrackKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Rogue USEC barrack key";
        descriptionShort="A key that opens one of the Rogues' makeshift barracks.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConstructionSiteBunkhouseKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Construction site bunkhouse key";
        descriptionShort="A key to the locked bunkhouse at the city construction site.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ApartmentLockedRoomSafeKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Apartment locked room safe key";
        descriptionShort="A key to the safe inside the locked room of one of the apartments in the city.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ItyKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Сity key";
        descriptionShort="";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HousingOfficeSecondFloorSafeKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Housing office second floor safe key";
        descriptionShort="A key to the safe on the second floor of the city's housing office.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HousingOfficeFirstFloorSafeKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Housing office first floor safe key";
        descriptionShort="A key to the safe on the first floor of the city's housing office.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ItyKey_Key1: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Сity key";
        descriptionShort="";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ItyKey_Key12: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Сity key";
        descriptionShort="";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PETeacherSOfficeKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="PE teacher's office key";
        descriptionShort="A key to the physical education teacher's office at School No. 30.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ShatunSHideoutKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Shatun's hideout key";
        descriptionShort="A key that unlocks a door to one of the village houses located somewhere in Priozersk natural reserve. Belonged to one of the Arena gladiators by the name ""Shatun"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CaseKey: IFT_Key_FactoryEmergencyExitKey
    {
        scope=2;
        displayName="Case key";
        descriptionShort="A key suitable for opening most standard cases.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom118Key: Inventory_Base
    {
        scope=2;
        displayName="Dorm room 118 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""118"" on it.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key4\IFT_Key4.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_Key5: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Key 5";
        descriptionShort="Key 5";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom306Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 306 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""306"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom315Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 315 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""315"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom308Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 308 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""308"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom214Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 214 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""214"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom218Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 218 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""218"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom220Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 220 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""220"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_MilitaryCheckpointKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Military checkpoint key";
        descriptionShort="A key to the military base checkpoint gatehouse.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom108Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 108 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""108"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom204Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 204 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""204"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom203Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 203 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""203"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom103Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 103 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""103"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom303Key: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm room 303 key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""303"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_KeyToTheClosedPremisesOfTheHealthResort: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Key to the closed premises of the Health Resort";
        descriptionShort="A key to the closed premises of the Azure Coast Health Resort.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom321SafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Health Resort west wing room 321 safe key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 321 safe.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_WeatherStationSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Weather station safe key";
        descriptionShort="A key to the safe inside the weather station, located somewhere near the Azure Coast sanatorium.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_GasStationSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Gas station safe key";
        descriptionShort="A key to the safe inside the gas station, located somewhere near the Azure Coast sanatorium.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CottageSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Cottage safe key";
        descriptionShort="A key to the safe inside one of the cottages, located somewhere near the Azure Coast sanatorium.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_StoreSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Store safe key";
        descriptionShort="A key to the safe inside one of the village stores, located somewhere near the Azure Coast sanatorium.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortManagementOfficeSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Health Resort management office safe key";
        descriptionShort="A key to the Azure Coast sanatorium administration office safe, located in the Administration building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortManagementWarehouseSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Health Resort management warehouse safe key";
        descriptionShort="A key to the Azure Coast sanatorium warehouse safe, located in the Administration building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_KibaArmsInnerGrateDoorKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Kiba Arms inner grate door key";
        descriptionShort="A key to the inner gate door of the KIBA Arms International outlet at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_USECCottageFirstSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="USEC cottage first safe key";
        descriptionShort="A key to the safe that belonged to one of the USEC operatives stationed in the roadside cottage area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_USECCottageSecondSafeKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="USEC cottage second safe key";
        descriptionShort="A key to the safe that belonged to one of the USEC operatives stationed in the roadside cottage area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_BackupHideoutKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Backup hideout key";
        descriptionShort="A key to the Informant's second hideout.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CargoContainerMeshDoorKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Cargo container mesh door key";
        descriptionShort="A key to the metal gate in one of the shipping containers.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormOverseerKey: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Dorm overseer key";
        descriptionShort="A key to the three-story dormitory with a tag reading ""Overseer"" on it. Appears to be extremely fragile, one-two uses and the key will break apart.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Key03: IFT_Key_DormRoom118Key
    {
        scope=2;
        displayName="Key 03";
        descriptionShort="The number engraving is barely recognizable on the weathered metal. Could be useful for surviving the Labyrinth.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Key3: Inventory_Base
    {
        scope=2;
        displayName="Key 3";
        descriptionShort="Key 3";
        model="ImportsFromTarkov\IFT_Items\Keys\Key3\IFT_Key3.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TarconeDirectorSOfficeKey: IFT_Key_Key3
    {
        scope=2;
        displayName="Tarcone Director's office key";
        descriptionShort="A key to Tarcone director's administrative office, located in the customs control warehouse.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormGuardDeskKey: IFT_Key_Key3
    {
        scope=2;
        displayName="Dorm guard desk key";
        descriptionShort="A key to the two-story dormitory guard desk.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom110Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Dorm room 110 key";
        descriptionShort="A key to the two-story dormitory with a tag reading ""110"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom105Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Dorm room 105 key";
        descriptionShort="A key to the two-story dormitory with a tag reading ""105"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom104Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Dorm room 104 key";
        descriptionShort="A key to the two-story dormitory with a tag reading ""104"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom206Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Dorm room 206 key";
        descriptionShort="A key to the two-story dormitory with a tag reading ""206"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_DormRoom114Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Dorm room 114 key";
        descriptionShort="A key to the two-story dormitory with a tag reading ""114"" on it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom206Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 206 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 206.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom209Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 209 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 209.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom213Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 213 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 213.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom216Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 216 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 216.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom310Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 310 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 310.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom313Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 313 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 313.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom314Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 314 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 314.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom322Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 322 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 322.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom328Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 328 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 328.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom222Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 222 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 222.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom226Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 226 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 226.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom205Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 205 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 205.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom306Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 306 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 306.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom308Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 308 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 308.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingRoom316Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Health Resort east wing room 316 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing room 316.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PinewoodHotelRoom215Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Pinewood hotel room 215 key";
        descriptionShort="A key to one of the rooms inside the Pinewood hotel.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PinewoodHotelRoom206Key: IFT_Key_Key3
    {
        scope=2;
        displayName="Pinewood hotel room 206 key";
        descriptionShort="A key to one of the rooms inside the Pinewood hotel.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_GrumpySHideoutKey: IFT_Key_Key3
    {
        scope=2;
        displayName="Grumpy's hideout key";
        descriptionShort="A key that unlocks the room located at the power station next to the ULTRA mall. Belonged to one of the Arena gladiators by the name ""Grumpy"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Key2: Inventory_Base
    {
        scope=2;
        displayName="Key 2";
        descriptionShort="Key 2";
        model="ImportsFromTarkov\IFT_Items\Keys\Key2\IFT_Key2.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_GasStationOfficeKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Gas station office key";
        descriptionShort="A key to the director's office room inside one of the gas stations.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_GasStationStorageRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Gas station storage room key";
        descriptionShort="A key to the storage room inside one of the gas stations.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PortableBunkhouseKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Portable bunkhouse key";
        descriptionShort="A key to one of the portable cabins that was being used as a bunkhouse, located somewhere in the Customs construction area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBAKKey: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-AK key";
        descriptionShort="A key to the Federal State Reserve Agency base Educational Building storage room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBAMKey: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-AM key";
        descriptionShort="A key to the Federal State Reserve Agency base Educational Building workshop.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBMP11Key: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-MP11 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base Service and Repair Center workshop rooms.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBMP12Key: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-MP12 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base Service and Repair Center workshop rooms.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBMP21Key: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-MP21 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base Service and Repair Center workshop rooms.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBMP22Key: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-MP22 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base Service and Repair Center workshop rooms.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBMP13Key: IFT_Key_Key2
    {
        scope=2;
        displayName="RB-MP13 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base Service and Repair Center workshop rooms.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_FinancialInstitutionOfficeKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Financial institution office key";
        descriptionShort="A key to an office room at the city's financial institution.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CarDealershipDirectorSOfficeRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Car dealership director's office room key";
        descriptionShort="A key to one of the offices in the LexOs car dealership.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_StoreManagerSKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Store manager's key";
        descriptionShort="A key to manager's office room inside one of the city stores.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_SupplyDepartmentDirectorSOfficeKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Supply department director's office key";
        descriptionShort="A key to one of the offices in the ""Aspect"" LLC building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ArchiveRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Archive room key";
        descriptionShort="A key to the archive room inside one of the buildings in the central part of the city.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_FinancialInstitutionSmallOfficeKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Financial institution small office key";
        descriptionShort="A key to a small office room at the city's financial institution.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_BelugaRestaurantDirectorKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Beluga restaurant director key";
        descriptionShort="A key to the director’s office in the Beluga restaurant.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TerraGroupMeetingRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="TerraGroup meeting room key";
        descriptionShort="A key to the meeting room at the TerraGroup office.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_AspectCompanyOfficeKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Aspect company office key";
        descriptionShort="A key from the entrance to the office of Aspect LLC on 56 Primorsky Ave.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_UnityCreditBankCashRegisterKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Unity Credit Bank cash register key";
        descriptionShort="A key to the cash register inside the city center Unity Credit bank branch.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_UndergroundParkingUtilityRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Underground parking utility room key";
        descriptionShort="A key to the utility room at the underground parking in the city center.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HorseRestaurantToiletKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Horse restaurant toilet key";
        descriptionShort="A key to one of the toilets inside the Horse restaurant in the city center.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TerraGroupScienceOfficeKey: IFT_Key_Key2
    {
        scope=2;
        displayName="TerraGroup science office key";
        descriptionShort="A key to the science office inside the TerraGroup main building in the city center.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_NegotiationRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="""Negotiation"" room key";
        descriptionShort="A key to the room for important meetings inside one of the city offices.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RelaxationRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Relaxation room key";
        descriptionShort="A key to the relaxation room inside one of the city offices.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_MVDAcademyEntranceHallGuardRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="MVD academy entrance hall guard room key";
        descriptionShort="A key to the guard room at the entrance hall inside the city MVD (Ministry of the Interior) academy.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RealEstateAgencyOfficeRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Real estate agency office room key";
        descriptionShort="A key to the office inside the city real estate agency.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_UnityCreditBankArchiveRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Unity Credit Bank archive room key";
        descriptionShort="A key to the archive room inside the city Unity Credit bank branch.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_USECCottageRoomKey: IFT_Key_Key2
    {
        scope=2;
        displayName="USEC cottage room key";
        descriptionShort="A key to one of the rooms in the cottages of former USEC operatives.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_LeonSHideoutKey: IFT_Key_Key2
    {
        scope=2;
        displayName="Leon's hideout key";
        descriptionShort="A key to the room in the big house next to the bridge that leads to the water treatment plant. Belonged to one of Arena gladiators by the name ""Leon"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_OffBlackKeycard: Inventory_Base
    {
        scope=2;
        displayName="(off)Black Keycard";
        descriptionShort="Black Keycard";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\IFT_KeyCardBlack.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyCardBlack\data\ift_item_keycard_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_DormRoom314MarkedKey: Inventory_Base
    {
        scope=2;
        displayName="Dorm room 314 marked key";
        descriptionShort="A dormitory room 314 key with strange symbols scratched onto it where the room label would normally be. The key has completely rusted through, making it very fragile.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key14\IFT_Key14.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key14\data\ift_keys_d_rust.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_MysteriousRoomMarkedKey: IFT_Key_DormRoom314MarkedKey
    {
        scope=2;
        displayName="Mysterious room marked key";
        descriptionShort="A mysterious key from an unknown door located at house 13 Chekannaya Street. There is a strange symbol scratched on the key.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_FoldingCarKey: Inventory_Base
    {
        scope=2;
        displayName="Folding car key";
        descriptionShort="A folding car key with locking buttons.";
        model="ImportsFromTarkov\IFT_Items\Keys\AutoKey\IFT_AutoKey.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_FoldingCarKey_AutoKey: IFT_Key_FoldingCarKey
    {
        scope=2;
        displayName="Folding car key";
        descriptionShort="A folding car key with locking buttons.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_YototaCarKey: IFT_Key_FoldingCarKey
    {
        scope=2;
        displayName="Yotota car key";
        descriptionShort="A Yotota folding car key with locking buttons.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_SMWCarKey: IFT_Key_FoldingCarKey
    {
        scope=2;
        displayName="SMW car key";
        descriptionShort="An SMW folding car key with locking buttons.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_MerinCarTrunkKey: IFT_Key_FoldingCarKey
    {
        scope=2;
        displayName="Merin car trunk key";
        descriptionShort="A key to a trunk of the Merin sports coupe car.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_MachineryKey: Inventory_Base
    {
        scope=2;
        displayName="Machinery key";
        descriptionShort="A key to special machinery such as tanker trucks, tractors, and road-building machinery.";
        model="ImportsFromTarkov\IFT_Items\Keys\TechKey\IFT_TechKey.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\AutoKey\data\ift_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_MachineryKey_TechKey: IFT_Key_MachineryKey
    {
        scope=2;
        displayName="Machinery key";
        descriptionShort="A key to special machinery such as tank trucks, tractors, road-building machinery, etc.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PoliceTruckCabinKey: IFT_Key_MachineryKey
    {
        scope=2;
        displayName="Police truck cabin key";
        descriptionShort="A key that opens a cabin of the abandoned police transport truck.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ZB014Key: Inventory_Base
    {
        scope=2;
        displayName="ZB-014 key";
        descriptionShort="A rather unusual door key with some engravings reading ""ZB-014"".";
        model="ImportsFromTarkov\IFT_Items\Keys\Key5\IFT_Key5.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key1\data\ift_keys.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_UnknownKey: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Unknown key";
        descriptionShort="A key found on the dead messenger's body. The lock location is unknown.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingOfficeRoom104Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Health Resort west wing office room 104 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing office room 104.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingOfficeRoom112Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Health Resort west wing office room 112 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing office room 112.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingOfficeRoom107Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Health Resort east wing office room 107 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing office room 107.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortEastWingOfficeRoom108Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Health Resort east wing office room 108 key";
        descriptionShort="A key to the Azure Coast sanatorium east wing office room 108.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortUniversalUtilityRoomKey: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Health Resort universal utility room key";
        descriptionShort="A universal key to all Azure Coast health resort utility storerooms.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBORB1Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="RB-ORB1 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base southern barracks' armories.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBORB2Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="RB-ORB2 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base southern barracks' armories.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBORB3Key: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="RB-ORB3 key";
        descriptionShort="A key to one of the Federal State Reserve Agency base eastern barracks' armories.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBRLSAKey: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="RB-RLSA key";
        descriptionShort="A key to the Federal State Reserve Agency base Radar Station document archives.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Primorsky4648SkybridgeKey: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Primorsky 46-48 skybridge key";
        descriptionShort="A key to the skybridge linking Primorsky 46-48, leading to the apartment of the ballet master.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_StairLandingKey: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Stair landing key";
        descriptionShort="A key to the one of the stair landings of the Chekannaya Street 15 building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Key01: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Key 01";
        descriptionShort="An old key, the markings are unreadable. Could be useful for surviving the Labyrinth.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Key02: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Key 02";
        descriptionShort="This key probably opens some kind of an old lock. The number engraving has been practically scratched off. Could be useful for surviving the Labyrinth.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Key04: IFT_Key_ZB014Key
    {
        scope=2;
        displayName="Key 04";
        descriptionShort="The engraving on this key is barely readable: it's either the number 4 or the Russian letter Ч. Could be useful for surviving the Labyrinth.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom205Key: Inventory_Base
    {
        scope=2;
        displayName="Health Resort west wing room 205 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 205.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key3Red\IFT_Key3Red.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key3Red\data\ift_keys_d_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_HealthResortWestWingRoom207Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 207 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 207.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom216Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 216 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 216.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom220Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 220 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 220.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom221Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 221 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 221.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom303Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 303 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 303.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom309Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 309 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 309.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom325Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 325 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 325.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom323Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 323 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 323.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom218Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 218 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 218.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom219Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 219 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 219.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom301Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 301 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 301.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom306Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 306 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 306.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom203Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 203 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 203.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HealthResortWestWingRoom222Key: IFT_Key_HealthResortWestWingRoom205Key
    {
        scope=2;
        displayName="Health Resort west wing room 222 key";
        descriptionShort="A key to the Azure Coast sanatorium west wing room 222.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_OLIAdministrationOfficeKey: Inventory_Base
    {
        scope=2;
        displayName="OLI administration office key";
        descriptionShort="A key to the OLI administration office at the ULTRA shopping mall.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key8\IFT_Key8.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_OLILogisticsDepartmentOfficeKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="OLI logistics department office key";
        descriptionShort="A key to the OLI logistics department office at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_OLIOutletUtilityRoomKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="OLI outlet utility room key";
        descriptionShort="A key to the OLI store outlet utility room at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PowerSubstationUtilityCabinKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Power substation utility cabin key";
        descriptionShort="A key to the power substation utility cabin adjacent to the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_NecrusPharmPharmacyKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="NecrusPharm pharmacy key";
        descriptionShort="A key to the NecrusPharm pharmacy at the ULTRA shopping mall.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_PrimorskyAveApartmentKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Primorsky Ave apartment key";
        descriptionShort="Choreographer key at Primorsky 48.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Zmeisky5Apartment20Key: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Zmeisky 5 apartment 20 key";
        descriptionShort="A key to one of the apartments at Zmeisky Alley 5.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Zmeisky3Apartment8Key: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Zmeisky 3 apartment 8 key";
        descriptionShort="A key to one of the apartments at Zmeisky Alley 3.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Chekannaya15ApartmentKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Chekannaya 15 apartment key";
        descriptionShort="A key to one of the apartments located at Chekannaya 15.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaApartment8RoomKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Concordia apartment 8 room key";
        descriptionShort="A key to one of the rooms in apartment 8 inside the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaApartment64OfficeRoomKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Concordia apartment 64 office room key";
        descriptionShort="A key to the office room of the premium apartment inside the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaApartment64Key: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Concordia apartment 64 key";
        descriptionShort="A key to the premium apartment inside the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Primorsky48ApartmentKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Primorsky 48 apartment key";
        descriptionShort="A key to one of the apartments at Primorsky Ave 48.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaApartment34RoomKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Concordia apartment 34 room key";
        descriptionShort="A key to one of the rooms in apartment 34 inside the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaApartment8HomeCinemaKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Concordia apartment 8 home cinema key";
        descriptionShort="A key to the home cinema in apartment 8 in the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaApartment63RoomKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Concordia apartment 63 room key";
        descriptionShort="A key to one of the rooms in apartment 63 in the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CompanyDirectorSRoomKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Company director's room key";
        descriptionShort="This key must have been used to lock one of the company offices located in the customs terminal area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_KnossosLLCFacilityKey: IFT_Key_OLIAdministrationOfficeKey
    {
        scope=2;
        displayName="Knossos LLC facility key";
        descriptionShort="A worn office door key marked ""Knossos LLC"". Probably used to open utility rooms or other premises belonging to Knossos.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_KibaArmsOuterDoorKey: Inventory_Base
    {
        scope=2;
        displayName="Kiba Arms outer door key";
        descriptionShort="A key to the outer door of the KIBA Arms International outlet at the ULTRA shopping mall.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key7\IFT_Key7.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBAOKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="RB-AO key";
        descriptionShort="A key to one of the Federal State Reserve Agency base guard barracks' armories.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBOPKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="RB-OP key";
        descriptionShort="A key to the Federal State Reserve Agency base Airspace Control Center bunker command office.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBPPKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="RB-PP key";
        descriptionShort="A key to the Radar Station bomb shelter under the Federal State Reserve Agency base. Doesn't seem to be actually used for anything though, at least for now.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_HEPStationStorageRoomKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="HEP station storage room key";
        descriptionShort="A key to the USEC stash inside hydroelectric power station, located somewhere near the Azure Coast sanatorium.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBGNKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="RB-GN key";
        descriptionShort="A key to the Federal State Reserve Agency base Airspace Control Center bunker generator room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBSMPKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="RB-SMP key";
        descriptionShort="A key to the Federal State Reserve Agency base Military unit Headquarters' medical storage room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBKSMKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="RB-KSM key";
        descriptionShort="A key to the Federal State Reserve Agency base Military unit Headquarters' doctor's office.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_XRayRoomKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="X-ray room key";
        descriptionShort="The key to the control room in the radial diagnostics room of Children's Polyclinic No. 69.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_VoronSHideoutKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="Voron's hideout key";
        descriptionShort="A key that opens the room located somewhere near the Health Resort. Belonged to one of the Arena gladiators by the name ""Voron"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ObservationRoomKey: IFT_Key_KibaArmsOuterDoorKey
    {
        scope=2;
        displayName="Observation room key";
        descriptionShort="A key that opens one of the personnel workstation rooms in the Labyrinth. That room may have something to do with the research that took place in the Labyrinth.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_EMERCOMMedicalUnitKey: Inventory_Base
    {
        scope=2;
        displayName="EMERCOM medical unit key";
        descriptionShort="A key to the EMERCOM medical care unit at the ULTRA shopping mall.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key10\IFT_Key10.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBTBKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="RB-TB key";
        descriptionShort="A key to the Federal State Reserve Agency base eastern barracks' underground shooting range.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBSTKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="RB-ST key";
        descriptionShort="A key to the iron door in the Federal State Reserve Agency base military machinery and equipment repair center.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBRSKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="RB-RS key";
        descriptionShort="A key to the Federal State Reserve Agency base Radar Station server room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBRHKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="RB-RH key";
        descriptionShort="A key to the Federal State Reserve Agency base Airspace Control Center security room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_USECStashKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="USEC stash key";
        descriptionShort="A key to the USEC stash, located somewhere in the Customs area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CarDealershipClosedSectionKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="Car dealership closed section key";
        descriptionShort="A key to the closed section on the second floor of the LexOs car dealership.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TerraGroupSecurityArmoryKey: IFT_Key_EMERCOMMedicalUnitKey
    {
        scope=2;
        displayName="TerraGroup security armory key";
        descriptionShort="A key to TerraGroup's office security armory.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TerraGroupLabsKeycardBlue: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Blue)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for service personnel in the Blue sector.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\IFT_KeycardLabBlue.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlue\data\ift_item_keycard_lab_blue.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardYellow: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Yellow)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for technicians in the Yellow sector.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\IFT_KeycardLabYellow.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabYellow\data\ift_item_keycard_lab_yellow.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardGreen: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Green)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for administration staff in the Green sector.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\IFT_KeycardLabGreen.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabGreen\data\ift_item_keycard_lab_green.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardRed: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Red)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for support staff.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\IFT_KeycardLabRed.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabRed\data\ift_item_keycard_lab_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsKeycardBlack: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Black)";
        descriptionShort="A United Security-issued TerraGroup Labs top-level administration keycard.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\IFT_KeycardLabBlack.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabBlack\data\ift_item_keycard_lab_black.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsManagerSOfficeRoomKey: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs manager's office room key";
        descriptionShort="A key to the TerraGroup Labs manager office.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key9\IFT_Key9.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsWeaponTestingAreaKey: IFT_Key_TerraGroupLabsManagerSOfficeRoomKey
    {
        scope=2;
        displayName="TerraGroup Labs weapon testing area key";
        descriptionShort="A key to the TerraGroup Labs Weapon testing area.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TerraGroupLabsArsenalStorageRoomKey: IFT_Key_TerraGroupLabsManagerSOfficeRoomKey
    {
        scope=2;
        displayName="TerraGroup Labs arsenal storage room key";
        descriptionShort="Key to the TerraGroup Labs Security arsenal storage room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ULTRAMedicalStorageKey: IFT_Key_TerraGroupLabsManagerSOfficeRoomKey
    {
        scope=2;
        displayName="ULTRA medical storage key";
        descriptionShort="A key to the ULTRA shopping mall medical storage room.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_ConcordiaSecurityRoomKey: IFT_Key_TerraGroupLabsManagerSOfficeRoomKey
    {
        scope=2;
        displayName="Concordia security room key";
        descriptionShort="A key to the security room inside the Concordia building.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TerraGroupLabsKeycardViolet: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs keycard (Violet)";
        descriptionShort="A United Security-issued TerraGroup Labs keycard for laboratory staff.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\IFT_KeycardLabViolet.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabViolet\data\ift_item_keycard_lab_violet.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsAccessKeycard: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs access keycard";
        descriptionShort="A single-use United Security-issued TerraGroup Labs access keycard.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\IFT_KeycardLabWhite.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhite\data\ift_item_keycard_lab_white.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBBKMarkedKey: Inventory_Base
    {
        scope=2;
        displayName="RB-BK marked key";
        descriptionShort="A Federal State Reserve Agency base eastern barracks metalsmiths' room key with multiple strange symbols scratched onto it where the room label would usually be. The key is stained by blood and appears to have been misused a lot, making it fragile.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key12\IFT_Key12.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBPKPMMarkedKey: IFT_Key_RBBKMarkedKey
    {
        scope=2;
        displayName="RB-PKPM marked key";
        descriptionShort="A Federal State Reserve Agency base bunker command office room key with multiple strange symbols scratched onto it where the room label would usually be. The key is stained by blood and appears to have been misused a lot, making it fragile.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RustedBloodyKey: IFT_Key_RBBKMarkedKey
    {
        scope=2;
        displayName="Rusted bloody key";
        descriptionShort="A rusted bloody key, inscribed on it is: ""He who holds this key shall wander for eternity"".";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBVOMarkedKey: Inventory_Base
    {
        scope=2;
        displayName="RB-VO marked key";
        descriptionShort="A Federal State Reserve Agency base guard barracks key with multiple strange symbols scratched onto it where the room label would usually be. The key is stained by blood and appears to have been misused a lot, making it fragile.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key13\IFT_Key13.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key12\data\ift_item_key_12_13_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_SharedBedroomMarkedKey: IFT_Key_RBVOMarkedKey
    {
        scope=2;
        displayName="Shared bedroom marked key";
        descriptionShort="A key that opens the shared bedroom, located somewhere on the Lighthouse peninsula territory. It has some strange symbols scratched onto it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_AbandonedFactoryMarkedKey: IFT_Key_RBVOMarkedKey
    {
        scope=2;
        displayName="Abandoned factory marked key";
        descriptionShort="A mysterious key to an unknown door at the abandoned city factory. There is a strange symbol scratched onto it.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBPSP1Key: Inventory_Base
    {
        scope=2;
        displayName="RB-PSP1 key";
        descriptionShort="A key to one of the iron mesh doors in the Federal State Reserve Agency base underground supply warehouse.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key6\IFT_Key6.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_RBPSV1Key: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="RB-PSV1 key";
        descriptionShort="A key to one of the iron mesh doors in the Federal State Reserve Agency base underground supply warehouse.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBPSV2Key: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="RB-PSV2 key";
        descriptionShort="A key to one of the iron mesh doors in the Federal State Reserve Agency base underground supply warehouse.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_RBPSP2Key: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="RB-PSP2 key";
        descriptionShort="A key to one of the iron mesh doors in the Federal State Reserve Agency base underground supply warehouse.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_IronGateKey: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="Iron gate key";
        descriptionShort="A key to an unknown iron gate.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TarbankCashRegisterDepartmentKey: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="Tarbank cash register department key";
        descriptionShort="An access key to the cash registers of the regional branch of Tarbank.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_OldHouseRoomKey: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="Old house room key";
        descriptionShort="A key to one of the rooms in an old house somewhere on the edge of the Priozersk forest. It is said that a person nicknamed Ogryzok used to trade in these parts. He used to sell rare goods including even a steady supply of tank batteries. Yet nothing had long been heard of Ogryzok, and no one knows where he had disappeared to.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_TortureRoomKey: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="Torture room key";
        descriptionShort="An old key that would be more suitable for a shabby lock on a grate or fence than a modern door.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_CorpseRoomKey: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="Corpse room key";
        descriptionShort="An old key that has a strong odor of death. Probably opens a morgue or a room where bodies were kept.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_LabyrinthKey: IFT_Key_RBPSP1Key
    {
        scope=2;
        displayName="Labyrinth key";
        descriptionShort="A key that opens a certain room in the Labyrinth. There's no telling what might be inside.";
        itemSize[]={1,1};
        weight=10;
    };
    class IFT_Key_Object11SRKeycard: Inventory_Base
    {
        scope=2;
        displayName="Object #11SR keycard";
        descriptionShort="An electronic limited-use access keycard that, according to the logo on the front, belongs to TerraGroup.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\IFT_KeycardInterchangeStore1.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore1\data\ift_item_keycard_interchange_store_1.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_Object21WSKeycard: Inventory_Base
    {
        scope=2;
        displayName="Object #21WS keycard";
        descriptionShort="An electronic limited-use access keycard that, according to the logo on the front, belongs to TerraGroup.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\IFT_KeycardInterchangeStore2.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardInterchangeStore2\data\ift_item_keycard_interchange_store_2.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_KeycardWithABlueMarking: Inventory_Base
    {
        scope=2;
        displayName="Keycard with a blue marking";
        descriptionShort="A single-use plastic keycard with a blue color marking, probably for identification. The logo covered by the marking resembles the TerraGroup Labs logo.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\IFT_KeycardLabWhiteSanitar.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabWhiteSanitar\data\ift_item_keycard_lab_white_sanitar.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_HealthResortOfficeKeyWithABlueTape: Inventory_Base
    {
        scope=2;
        displayName="Health Resort office key with a blue tape";
        descriptionShort="A key to one of the Azure Coast sanatorium office rooms, marked with blue duct tape.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\IFT_Key7Sanitar.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo","camo2"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat","ImportsFromTarkov\IFT_Items\Keys\Key7Sanitar\data\ift_item_key_7_tape.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_MissamForkliftKey: Inventory_Base
    {
        scope=2;
        displayName="Missam forklift key";
        descriptionShort="A Missam forklift key. The name of the former owner is written on the ribbon.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\IFT_KeyDanexert.p3d";
        itemSize[]={1,1};
        weight=120;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyDanexert\data\ift_item_key_danexert.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TarkovCitySouvenirKey: Inventory_Base
    {
        scope=2;
        displayName="Tarkov City souvenir key";
        descriptionShort="In the old days, the symbol of power in large cities was a luxurious key the size of a hand. In Tarkov, this tradition was revived, but the key itself was made smaller. Some say that this is the reason why it was lost: someone attached the souvenir to a bunch of keys by mistake and took it away from the town day celebration.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\IFT_KeyfromcityQuest.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyfromcityQuest\data\ift_item_key_12_13_quest.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupStorageRoomKeycard: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup storage room keycard";
        descriptionShort="An access keycard for the TerraGroup storage room, located inside Chemical Plant No. 16.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\IFT_KeycardFactoryStock.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardFactoryStock\data\ift_item_keycard_factory_stock.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_TerraGroupLabsResidentialUnitKeycard: Inventory_Base
    {
        scope=2;
        displayName="TerraGroup Labs residential unit keycard";
        descriptionShort="A keycard to the residential unit in the containment block of TerraGroup Labs.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\IFT_KeycardLabOrange.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardLabOrange\data\ift_item_keycard_lab_orange.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_ValveHandwheel: Inventory_Base
    {
        scope=2;
        displayName="Valve handwheel";
        descriptionShort="A massive handwheel removed from some kind of valve. It must have been used to regulate the water or gas supply in the Knossos underground facilities.";
        model="ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\IFT_SpecLabyrinthValveRed.p3d";
        itemSize[]={1,1};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\SpecLabyrinthValveRed\data\ift_item_spec_labyrinth_valve_red.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_LabrysAccessKeycard: Inventory_Base
    {
        scope=2;
        displayName="Labrys access keycard";
        descriptionShort="A keycard to one of Knossos facilities. The design references the Minotaur mythos, but it's somewhat strange there are no Minotaur theme parks in Tarkov.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\IFT_KeycardEventLabyrinthAccess.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeycardEventLabyrinthAccess\data\ift_item_keycard_event_labyrinth_access.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_BBQS43GasTorch: Inventory_Base
    {
        scope=2;
        displayName="BBQ-S43 gas torch";
        descriptionShort="A portable torch with a limited gas supply. This bad boy is unlikely to burn a hole in the wall, but will do the job on a small metal target.";
        model="ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\IFT_KeyLabyrinthTorch.p3d";
        itemSize[]={1,2};
        weight=500;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\KeyLabyrinthTorch\data\ift_item_key_labyrinth_torch.rvmat"}}
                    };
                };
            };
        };
    };
    class IFT_Key_AriadneSymbolKey: Inventory_Base
    {
        scope=2;
        displayName="Ariadne symbol key";
        descriptionShort="Someone had made a barely visible mark on this key, resembling a ball of thread. Although, it could have simply been left by careless storage.";
        model="ImportsFromTarkov\IFT_Items\Keys\Key11\IFT_Key11.p3d";
        itemSize[]={1,1};
        weight=10;
        hiddenSelections[]={"camo"};
        hiddenSelectionsTextures[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif_co.paa"};
        hiddenSelectionsMaterials[]={"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"};
        class DamageSystem
        {
            class GlobalHealth
            {
                class Health
                {
                    hitpoints=70;
                    healthLevels[]=
                    {
                        {1.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.7,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.5,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.3,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}},
                        {0.0,{"ImportsFromTarkov\IFT_Items\Keys\Key8\data\ift_item_key_6_11_dif.rvmat"}}
                    };
                };
            };
        };
    };
    // ---- end IFT loot port ----
};
