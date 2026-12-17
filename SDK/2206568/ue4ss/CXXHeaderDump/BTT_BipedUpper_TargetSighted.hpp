#ifndef UE4SS_SDK_BTT_BipedUpper_TargetSighted_HPP
#define UE4SS_SDK_BTT_BipedUpper_TargetSighted_HPP

class UBTT_BipedUpper_TargetSighted_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void TSighted(class UAISense* Sense, const class AActor* Target);
    void TChanged(class UAISense* Sense, const class AActor* NewTarget, const class AActor* OldTarget);
    void TLost(class UAISense* Sense, const class AActor* OldTarget);
    void ExecuteUbergraph_BTT_BipedUpper_TargetSighted(int32 EntryPoint);
}; // Size: 0x158

#endif
