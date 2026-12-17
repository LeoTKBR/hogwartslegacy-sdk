#ifndef UE4SS_SDK_BTT_BipedUpper_Looting_HPP
#define UE4SS_SDK_BTT_BipedUpper_Looting_HPP

class UBTT_BipedUpper_Looting_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void IsCrouching();
    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_BipedUpper_Looting(int32 EntryPoint);
}; // Size: 0x158

#endif
