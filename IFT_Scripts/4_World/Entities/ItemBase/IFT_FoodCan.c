// IFT canned food: opens into its own <type>_Opened class (the EFT can has no open mesh, so that class reuses the model).
class IFT_FoodCan_Base : BakedBeansCan
{
	override void Open()
	{
		ReplaceEdibleWithNew(GetType() + "_Opened");
	}
}
