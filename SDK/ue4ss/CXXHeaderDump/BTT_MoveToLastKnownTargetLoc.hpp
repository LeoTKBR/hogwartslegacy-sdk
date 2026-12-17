#ifndef UE4SS_SDK_BTT_MoveToLastKnownTargetLoc_HPP
#define UE4SS_SDK_BTT_MoveToLastKnownTargetLoc_HPP

class UBTT_MoveToLastKnownTargetLoc_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    FName LocKeyName;                                                                 // 0x00B0 (size: 0x8)
    float InterpSpeed;                                                                // 0x00B8 (size: 0x4)
    ENPC_Mobility MobilityMode;                                                       // 0x00BC (size: 0x1)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_MoveToLastKnownTargetLoc(int32 EntryPoint);
}; // Size: 0xBD

#endif
