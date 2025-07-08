class IFT_ArmoredRig_Base extends Vest_Base
{
/* This didnt work as intended, so it is commented out.
    bool CanWearWith(EntityAI attachment, int slotID)
    {
        switch (slotID)
        {
            case InventorySlots.GetSlotIdFromString("Vest"):
                return !(GetHierarchyParent() && GetHierarchyParent().FindAttachmentBySlotName("Slot_IFT_ChestRig"));
                break;
        }
        
        return true;
    }
*/
	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
    
};
class IFT_Vest_TagillaAVS_Base extends IFT_ArmoredRig_Base{};