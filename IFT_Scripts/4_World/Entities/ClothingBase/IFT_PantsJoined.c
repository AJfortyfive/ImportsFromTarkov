class IFT_PantsJoined_Base extends Pants_Base
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
};
class IFT_DummyShoes extends Shoes_Base
{
    override bool CanDetachAttachment( EntityAI attachment )
	{
		return false;
	}
};