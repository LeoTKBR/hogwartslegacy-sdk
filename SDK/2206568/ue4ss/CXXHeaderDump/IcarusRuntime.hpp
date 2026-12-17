#ifndef UE4SS_SDK_IcarusRuntime_HPP
#define UE4SS_SDK_IcarusRuntime_HPP

#include "IcarusRuntime_enums.hpp"

class UBTDecorator_IcarusCanFly : public UBTDecorator
{
}; // Size: 0x68

class UBTDecorator_IcarusIsFlying : public UBTDecorator
{
}; // Size: 0x68

class UBTDecorator_IcarusIsPerched : public UBTDecorator
{
}; // Size: 0x68

class UBTTask_Icarus_MoveTo : public UBTTask_Mercuna_MoveTo
{
    bool bUsePathfinding;                                                             // 0x00A8 (size: 0x1)
    bool bUseDynamicAvoidance;                                                        // 0x00A9 (size: 0x1)
    bool bUseTurnSmoothing;                                                           // 0x00AA (size: 0x1)

}; // Size: 0xB0

class UIcarus3DMovementComponent : public UMercuna3DMovementComponent
{
    FIcarus3DMovementComponentOnBehaviorCompleted OnBehaviorCompleted;                // 0x0208 (size: 0x10)
    void IcarusBehaviorComplete(const TEnumAsByte<EBehaviorResult::Type> Result);
    bool bCanEverFly;                                                                 // 0x0218 (size: 0x1)
    TSubclassOf<class UAblAbility> DefaultTakeOffAbility;                             // 0x0248 (size: 0x8)
    TSubclassOf<class UAblAbility> DefaultTakeOffAbilityOverride;                     // 0x0250 (size: 0x8)
    bool bStartFlying;                                                                // 0x0258 (size: 0x1)

    void IcarusBehaviorComplete__DelegateSignature(const TEnumAsByte<EBehaviorResult::Type> Result);
    void GetTurningCircleRadius();
    void EnableFlying();
    void DisableFlying(bool bSwitchToGroundNavigation);
    void BehaviorTakeOffStart(TSubclassOf<class UAblAbility> TakeOffAbility, bool bTeleportIfNoTakeOffAbility);
    void BehaviorStop(TEnumAsByte<EBehaviorResult::Type> Result);
    void BehaviorLandingLocationStart(FVector LocationToLandAt, float Height);
    void BehaviorLandingActorStart(class AActor* ActorToLandAt, float Height, float ActorUpdateDistance);
    void BehaviorCircleLocationStart(FVector CircleCenterLocation, float Radius, float Height, bool bClockwise, bool bLookAtCirclingLocation, float LookAtMaxPitch);
    void BehaviorCircleActorStart(class AActor* CircleCenterActor, float Radius, float Height, bool bClockwise, bool bLookAtCirclingActor, float LookAtMaxPitch, float ActorUpdateDistance);
}; // Size: 0x260

class UIcarusConfig : public UObject
{
    float BehaviorCirclingMinimumValidPointsRatio;                                    // 0x0028 (size: 0x4)

}; // Size: 0x30

class UIcarusNavigationComponent : public UMercunaNavigationComponent
{
    float TurningCircleLookAheadTime;                                                 // 0x0150 (size: 0x4)
    FMercunaMoveRequest OriginalMoveRequest;                                          // 0x0160 (size: 0x40)
    class UMercunaPath* CurrentPath;                                                  // 0x01E0 (size: 0x8)
    class UMercunaPath* NewPath;                                                      // 0x01E8 (size: 0x8)

    void SetUseTurnSmoothing(bool bInUseTurnSmoothing);
    void GetUseTurnSmoothing();
}; // Size: 0x200

#endif
