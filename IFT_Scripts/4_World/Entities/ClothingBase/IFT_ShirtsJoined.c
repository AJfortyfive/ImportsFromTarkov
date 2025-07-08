/* Experimental clothing that is joined with gloves.
   * This is used for Tarkov's shirts that have gloves attached to them.
   * It probably won't work as intended in DayZ, but it's here for reference.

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
*/