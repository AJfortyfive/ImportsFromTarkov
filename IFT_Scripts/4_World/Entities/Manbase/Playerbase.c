modded class PlayerBase 
{
    /* Create dummy gloves and shoes when a shirt or pants is attached.
    * If you want this to work you need to uncomment this code and then esure the scopes in config are set to 2 respectively
    * Terrible implementation, but it works for Tarkov's clothing.

    override void EEItemAttached( EntityAI item, string slot_name ) 
    {
        super.EEItemAttached( item, slot_name );
        if ( IFT_ShirtsJoined_Base.Cast( item )) 
        {
            GetInventory().CreateAttachment("IFT_DummyGloves");
        }
        if ( IFT_PantsJoined_Base.Cast( item )) 
        {
            GetInventory().CreateAttachment("IFT_DummyShoes");
        }
    }
    override void EEItemDetached( EntityAI item, string slot_name ) 
    {
        super.EEItemDetached( item, slot_name );
        if ( IFT_ShirtsJoined_Base.Cast(item )) 
        {
            if ( FindAttachmentBySlotName("Gloves") ) 
            {
                IFT_DummyGloves dummygloves = IFT_DummyGloves.Cast(FindAttachmentBySlotName("Gloves") );

                if( !dummygloves )
                    return;

                if( dummygloves ) 
                {
                    dummygloves.Delete();
                }
            }    
        }
        if ( IFT_PantsJoined_Base.Cast(item )) 
        {
            if ( FindAttachmentBySlotName("Feet") ) 
            {
                IFT_DummyShoes dummyshoes = IFT_DummyShoes.Cast(FindAttachmentBySlotName("Feet") );

                if( !dummyshoes )
                    return;

                if( dummyshoes ) 
                {
                    dummyshoes.Delete();
                }
            }    
        }
    }
       */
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
		if ( attachment.ConfigGetBool("shirtHasGloves"))
		{
			if (FindAttachmentBySlotName("Gloves") != NULL)
			{
				return false;
			}
		}

		if ( attachment.ConfigGetBool("pantHasShoes"))
		{
			if (FindAttachmentBySlotName("Feet") != NULL)
			{
				return false;
			}
		}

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
    /*  
	override bool CanDisplayAttachmentSlot( int slot_id )
	{
		if (!super.CanDisplayAttachmentSlot(slot_id))
			return false;

		string slot_name = InventorySlots.GetSlotName(slot_id);            
        if ( slot_name == "Gloves" )
            return (this.FindAttachmentBySlotName("Body") != NULL && !this.FindAttachmentBySlotName("Body").ConfigGetBool("shirtHasGloves"));   
        
        if ( slot_name == "Feet" )
            return (this.FindAttachmentBySlotName("Legs") != NULL && !this.FindAttachmentBySlotName("Legs").ConfigGetBool("pantHasShoes"));  
        
        return true;
    }	
    */
}
