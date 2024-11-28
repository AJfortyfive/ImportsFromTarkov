modded class PlayerBase 
{
    override void EEItemAttached( EntityAI item, string slot_name ) 
    {
        super.EEItemAttached( item, slot_name );
        if ( IFT_ShirtsJoined_Base.Cast( item )) 
        {
            GetInventory().CreateAttachment("IFT_DummyGloves");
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
    }
    /*
    override bool CanReceiveAttachment(EntityAI attachment, int slotId)
    {
		if ( !attachment.IsInherited( IFT_DummyGloves ) )
			return false;

        return super.CanReceiveAttachment(attachment, slotId);
    }
    */
}