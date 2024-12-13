class IFT_Vest_Armor_Base extends Vest_Base
{

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
    
};
class IFT_Vest_THORCRV_Base extends IFT_Vest_Armor_Base{};