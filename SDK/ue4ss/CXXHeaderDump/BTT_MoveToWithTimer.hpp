#ifndef UE4SS_SDK_BTT_MoveToWithTimer_HPP
#define UE4SS_SDK_BTT_MoveToWithTimer_HPP

class UBTT_MoveToWithTimer_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class APawn* Pawn;                                                                // 0x00B0 (size: 0x8)
    class AAIController* Controller;                                                  // 0x00B8 (size: 0x8)
    FName LocationKeyName;                                                            // 0x00C0 (size: 0x8)
    float ElapsedTime;                                                                // 0x00C8 (size: 0x4)
    float MaxTime;                                                                    // 0x00CC (size: 0x4)
    ENPC_Mobility Mobility;                                                           // 0x00D0 (size: 0x1)
    bool OverrideMobility;                                                            // 0x00D1 (size: 0x1)
    class UEnemyAIComponent* EnemyComp;                                               // 0x00D8 (size: 0x8)
    class UBlackboardComponent* BBComp;                                               // 0x00E0 (size: 0x8)
    bool MoveStarted;                                                                 // 0x00E8 (size: 0x1)
    FVector MoveLoc;                                                                  // 0x00EC (size: 0xC)
    float AtTargetDist;                                                               // 0x00F8 (size: 0x4)
    float MoveTimeout;                                                                // 0x00FC (size: 0x4)

    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_MoveToWithTimer(int32 EntryPoint);
}; // Size: 0x100

#endif
