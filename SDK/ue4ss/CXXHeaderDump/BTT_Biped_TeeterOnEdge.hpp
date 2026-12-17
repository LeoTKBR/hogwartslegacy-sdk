#ifndef UE4SS_SDK_BTT_Biped_TeeterOnEdge_HPP
#define UE4SS_SDK_BTT_Biped_TeeterOnEdge_HPP

class UBTT_Biped_TeeterOnEdge_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)

    void RevertMovementMode();
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ExitTask(const class AActor* OwnerActor);
    void Teeter2Fall(const class UObject* Caller);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void Teeter2FallStart(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_TeeterOnEdge(int32 EntryPoint);
}; // Size: 0x158

#endif
