class CfgPatches
{
	class IFT_MOD_Clothes
	{
		units[] = {""};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Characters"};
	};
};
class CfgVehicles
{
	class Clothing;
	class IFT_ShirtsJoined_Base: Clothing
    {
        itemSize[]={4,4};
        itemsCargoSize[]={7,6}; 
    };
	class IFT_PantsJoined_Base: Clothing
    {
        itemSize[]={4,4};
        itemsCargoSize[]={7,6}; 
    };
	class IFT_DummyGloves: Clothing
	{
		scope = 2;
		displayName = "Dummy Gloves";
		descriptionShort = "Test";
		model = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyGloves.p3d";
		inventorySlot[]={"Gloves"};
		simulation="clothing";
		itemInfo[]={"Clothing","Gloves"};
		weight = 1;
		itemSize[] = {1,1};
		heatIsolation = 0.8;
		absorbency = 0.1;
		class ClothingTypes
		{
			male = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyGloves.p3d";
			female = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyGloves.p3d";
		};
	};
	class IFT_DummyShoes: Clothing
	{
		scope = 2;
		displayName = "Dummy Shoes";
		descriptionShort = "Test";
		model = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyShoes.p3d";
		inventorySlot[]={"Feet"};
		simulation="clothing";
		itemInfo[]={"Clothing","Feet"};
		weight = 1;
		itemSize[] = {1,1};
		quickBarBonus = 5;
		heatIsolation = 0.8;
		absorbency = 0.1;
		class ClothingTypes
		{
			male = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyShoes.p3d";
			female = "\ImportsFromTarkov\IFT_Clothes\Dummy\IFT_DummyShoes.p3d";
		};
	};
};