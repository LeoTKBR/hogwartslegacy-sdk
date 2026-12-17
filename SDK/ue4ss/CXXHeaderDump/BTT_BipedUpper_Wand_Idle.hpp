#ifndef UE4SS_SDK_BTT_BipedUpper_Wand_Idle_HPP
#define UE4SS_SDK_BTT_BipedUpper_Wand_Idle_HPP

class UBTT_BipedUpper_Wand_Idle_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void CustActionEvt_AttackAnticipation_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_BipedUpper_Wand_Idle(int32 EntryPoint);
}; // Size: 0x158

#endif
