#ifndef UE4SS_SDK_BTT_Companion_FollowPlayer_HPP
#define UE4SS_SDK_BTT_Companion_FollowPlayer_HPP

class UBTT_Companion_FollowPlayer_C : public UBTTask_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00A8 (size: 0x8)
    class APawn* PlayerPawn;                                                          // 0x00B0 (size: 0x8)
    class UEnemyAIComponent* EnemyAIComp;                                             // 0x00B8 (size: 0x8)
    class AAIController* AIController;                                                // 0x00C0 (size: 0x8)
    FVector Destination;                                                              // 0x00C8 (size: 0xC)
    class UCharacterMovementComponent* CharMoveComp;                                  // 0x00D8 (size: 0x8)
    class UNPC_PathFollowingComponent* NPCPathFollowComp;                             // 0x00E0 (size: 0x8)
    class APawn* MyPawn;                                                              // 0x00E8 (size: 0x8)
    float CrouchSwimSpeed;                                                            // 0x00F0 (size: 0x4)
    float SlowSpeed;                                                                  // 0x00F4 (size: 0x4)
    float SprintSpeed;                                                                // 0x00F8 (size: 0x4)
    float CloseDistanceSquared;                                                       // 0x00FC (size: 0x4)
    float MinDistanceToMoveSquared;                                                   // 0x0100 (size: 0x4)
    bool bShouldMove;                                                                 // 0x0104 (size: 0x1)
    float DestinationAcceptanceRadius;                                                // 0x0108 (size: 0x4)

    void ShouldRepath();
    void ChoseSpeed();
    void ReceiveExecute(class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void TimeOutEvent();
    void Repath();
    void ExecuteUbergraph_BTT_Companion_FollowPlayer(int32 EntryPoint);
}; // Size: 0x10C

#endif
