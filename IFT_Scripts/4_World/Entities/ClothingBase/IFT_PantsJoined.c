/* * Experimental clothing that is joined with boots.
 * This is used for Tarkov's pants that have boots attached to them.
 * It probably won't work as intended in DayZ, but it's here for reference.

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
 */