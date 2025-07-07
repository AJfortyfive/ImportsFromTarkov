class EFZ_ZmbM_Base: ZombieMaleBase
{
	override bool ResistContaminatedEffect()
    {
        return true;
    }
    override void SwitchItemSelectionTexture(EntityAI item, string slot_name)
    {
        super.SwitchItemSelectionTexture(item,slot_name);
        
        if (slot_name == "Vest")
        {
            IFT_ChestRig_Base ChestRig;
            if (Class.CastTo(ChestRig, FindAttachmentBySlotName("Slot_IFT_ChestRig")))
                ChestRig.HandleSelections();
        }
    }
    override bool CanReceiveAttachment(EntityAI attachment, int slotId)
    {

		if ( attachment.ConfigGetBool("isArmoredRig"))
		{
			if (FindAttachmentBySlotName("Vest") != NULL)
			{
				return false;
			}
		}

		if (slotId == InventorySlots.GetSlotIdFromString("Vest"))
		{
			if (this.FindAttachmentBySlotName("Slot_IFT_ChestRig") != NULL && this.FindAttachmentBySlotName("Slot_IFT_ChestRig").ConfigGetBool("isArmoredRig"))
			{
				return false;
			}
		}

        return super.CanReceiveAttachment(attachment, slotId);
    }  
};
class EFZ_ZmbM_USEC1_Base: EFZ_ZmbM_Base{};
class EFZ_ZmbM_Tagilla_Base: EFZ_ZmbM_Base{};
class EFZ_ZmbM_LabPersonnel_Base: EFZ_ZmbM_Base{};