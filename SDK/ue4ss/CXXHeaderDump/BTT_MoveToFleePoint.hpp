#ifndef UE4SS_SDK_BTT_MoveToFleePoint_HPP
#define UE4SS_SDK_BTT_MoveToFleePoint_HPP

class UBTT_MoveToFleePoint_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName LocKeyName;                                                                 // 0x00B0 (size: 0x8)
    float InterpSpeed;                                                                // 0x00B8 (size: 0x4)
    FBlackboardKeySelector TimeOutKey;                                                // 0x00C0 (size: 0x28)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_MoveToFleePoint(int32 EntryPoint);
}; // Size: 0xE8

#endif
