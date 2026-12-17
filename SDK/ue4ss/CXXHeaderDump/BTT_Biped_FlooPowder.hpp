#ifndef UE4SS_SDK_BTT_Biped_FlooPowder_HPP
#define UE4SS_SDK_BTT_Biped_FlooPowder_HPP

class UBTT_Biped_FlooPowder_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlooEntered_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlooCastFinished_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlooExitFinished_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlooCancelFinished_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlooDropPowder_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void FlooTeleportFinished(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_FlooPowder(int32 EntryPoint);
}; // Size: 0x158

#endif
