#ifndef UE4SS_SDK_BTT_BipedUpper_WandCast_HPP
#define UE4SS_SDK_BTT_BipedUpper_WandCast_HPP

class UBTT_BipedUpper_WandCast_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class ASpellTool* CurrentFiringSpell;                                             // 0x0158 (size: 0x8)
    bool SpellFired;                                                                  // 0x0160 (size: 0x1)
    bool ButtonReleased;                                                              // 0x0161 (size: 0x1)
    TEnumAsByte<ERightArmState::Type> Right Arm State;                                // 0x0162 (size: 0x1)

    void FlushQueuedActions(class AActor* InActor);
    void SetTargetTrackers(class AActor* InputPin);
    void SetContexts(bool Flag);
    void StartWandAbility(class AActor* InActor);
    void CustActionEvt_ConjureMotionCommand_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWandPartial_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FirePartialBodySpell_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void SpellMadeContact(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ExecuteUbergraph_BTT_BipedUpper_WandCast(int32 EntryPoint);
}; // Size: 0x163

#endif
