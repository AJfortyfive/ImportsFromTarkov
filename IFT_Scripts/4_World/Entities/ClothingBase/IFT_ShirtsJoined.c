class IFT_ShirtsJoined_Base extends Top_Base
{
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
};
class IFT_DummyGloves extends Gloves_Base
{
    override bool CanDetachAttachment( EntityAI attachment )
	{
		return false;
	}
};