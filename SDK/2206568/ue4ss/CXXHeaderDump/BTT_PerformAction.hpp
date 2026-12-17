#ifndef UE4SS_SDK_BTT_PerformAction_HPP
#define UE4SS_SDK_BTT_PerformAction_HPP

class UBTT_PerformAction_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    EEnemyAIAction Action;                                                            // 0x00B0 (size: 0x1)
    float Timeout;                                                                    // 0x00B4 (size: 0x4)
    FNPC_ActionParams ActionParams;                                                   // 0x00B8 (size: 0x38)
    class AActor* Actor;                                                              // 0x00F0 (size: 0x8)
    FVector Loc;                                                                      // 0x00F8 (size: 0xC)
    bool ForceReturn;                                                                 // 0x0104 (size: 0x1)
    bool ForcesReturnSuccess;                                                         // 0x0105 (size: 0x1)
    FGameplayTagContainer TagContainer;                                               // 0x0108 (size: 0x20)

    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_PerformAction(int32 EntryPoint);
}; // Size: 0x128

#endif
