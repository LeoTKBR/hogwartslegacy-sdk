#ifndef UE4SS_SDK_BTS_Creature_FeedingStationMoveTargetLocation_HPP
#define UE4SS_SDK_BTS_Creature_FeedingStationMoveTargetLocation_HPP

class UBTS_Creature_FeedingStationMoveTargetLocation_C : public UBTService_BlueprintBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0098 (size: 0x8)
    FBlackboardKeySelector FeedingStationKey;                                         // 0x00A0 (size: 0x28)
    FBlackboardKeySelector MoveTargetLocationKey;                                     // 0x00C8 (size: 0x28)
    float ApproachRadiusMultiplier;                                                   // 0x00F0 (size: 0x4)
    class ACreatureFeedingStation* FeedingStation;                                    // 0x00F8 (size: 0x8)

    void ReceiveActivationAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ReceiveTickAI(class AAIController* OwnerController, class APawn* ControlledPawn, float DeltaSeconds);
    void ReceiveDeactivationAI(class AAIController* OwnerController, class APawn* ControlledPawn);
    void ExecuteUbergraph_BTS_Creature_FeedingStationMoveTargetLocation(int32 EntryPoint);
}; // Size: 0x100

#endif
