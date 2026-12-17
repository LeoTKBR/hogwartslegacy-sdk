#ifndef UE4SS_SDK_BTT_Biped_SwimExit_HPP
#define UE4SS_SDK_BTT_Biped_SwimExit_HPP

class UBTT_Biped_SwimExit_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void SetContexts(bool Flag);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_SwimExit(int32 EntryPoint);
}; // Size: 0x158

#endif
