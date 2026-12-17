#ifndef UE4SS_SDK_BTT_Biped_FieldGuide_HPP
#define UE4SS_SDK_BTT_Biped_FieldGuide_HPP

class UBTT_Biped_FieldGuide_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void TurnAndFaceDirection(class AActor* TargetActor);
    void SetContexts(bool Flag);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_FieldGuide(int32 EntryPoint);
}; // Size: 0x158

#endif
