class IFT_ChestRig_Base extends Vest_Base
{
    
    bool ParentHasVest()
    {
        return GetHierarchyParent() && GetHierarchyParent().FindAttachmentBySlotName("Vest");
    }

    override void EEInit()
    {
        super.EEInit();

        HandleSelections();
    }

    void HandleSelections()
    {
        SetSimpleHiddenSelectionState(0, !ParentHasVest());
        SetSimpleHiddenSelectionState(1, ParentHasVest());
    }
    
    bool CanWearWith(EntityAI attachment, int slotID)
    {
        return true;
    }

    override void OnWasAttached( EntityAI parent, int slot_id ) 
    {
        super.OnWasAttached(parent, slot_id);
        
        HandleSelections();
    }

    override void OnWasDetached( EntityAI parent, int slot_id ) 
    {
        super.OnWasDetached(parent, slot_id);

        HandleSelections();
    }

	override void SetActions()
	{
		super.SetActions();
		AddAction(ActionWringClothes);
	}
    
};
class IFT_CR_Thunderbolt_Base extends IFT_ChestRig_Base{};
class IFT_CR_LBT1961A_Base extends IFT_ChestRig_Base{};