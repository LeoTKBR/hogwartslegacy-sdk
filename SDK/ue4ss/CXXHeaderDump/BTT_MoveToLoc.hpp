#ifndef UE4SS_SDK_BTT_MoveToLoc_HPP
#define UE4SS_SDK_BTT_MoveToLoc_HPP

class UBTT_MoveToLoc_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class AAIController* Controller;                                                  // 0x00B0 (size: 0x8)
    FName LocationKeyName;                                                            // 0x00B8 (size: 0x8)
    ENPC_Mobility Mobility;                                                           // 0x00C0 (size: 0x1)
    bool FaceDirection;                                                               // 0x00C1 (size: 0x1)
    float Interpollation;                                                             // 0x00C4 (size: 0x4)
    bool OverrideMobility;                                                            // 0x00C8 (size: 0x1)
    float TimeoutMin;                                                                 // 0x00CC (size: 0x4)
    float TimeoutMax;                                                                 // 0x00D0 (size: 0x4)

    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_MoveToLoc(int32 EntryPoint);
}; // Size: 0xD4

#endif
