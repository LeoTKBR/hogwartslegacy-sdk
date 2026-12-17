#ifndef UE4SS_SDK_ChaosSolverEngine_HPP
#define UE4SS_SDK_ChaosSolverEngine_HPP

#include "ChaosSolverEngine_enums.hpp"

struct FBreakEventCallbackWrapper
{
}; // Size: 0x40

struct FChaosBreakEvent
{
    class UPrimitiveComponent* Component;                                             // 0x0000 (size: 0x8)
    FVector Location;                                                                 // 0x0008 (size: 0xC)
    FVector Velocity;                                                                 // 0x0014 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x0020 (size: 0xC)
    float Mass;                                                                       // 0x002C (size: 0x4)

}; // Size: 0x30

struct FChaosDebugSubstepControl
{
    bool bPause;                                                                      // 0x0000 (size: 0x1)
    bool bSubstep;                                                                    // 0x0001 (size: 0x1)
    bool bStep;                                                                       // 0x0002 (size: 0x1)

}; // Size: 0x3

struct FChaosHandlerSet
{
    TSet<UObject*> ChaosHandlers;                                                     // 0x0008 (size: 0x50)

}; // Size: 0x58

struct FChaosPhysicsCollisionInfo
{
    class UPrimitiveComponent* Component;                                             // 0x0000 (size: 0x8)
    class UPrimitiveComponent* OtherComponent;                                        // 0x0008 (size: 0x8)
    FVector Location;                                                                 // 0x0010 (size: 0xC)
    FVector normal;                                                                   // 0x001C (size: 0xC)
    FVector AccumulatedImpulse;                                                       // 0x0028 (size: 0xC)
    FVector Velocity;                                                                 // 0x0034 (size: 0xC)
    FVector OtherVelocity;                                                            // 0x0040 (size: 0xC)
    FVector AngularVelocity;                                                          // 0x004C (size: 0xC)
    FVector OtherAngularVelocity;                                                     // 0x0058 (size: 0xC)
    float Mass;                                                                       // 0x0064 (size: 0x4)
    float OtherMass;                                                                  // 0x0068 (size: 0x4)

}; // Size: 0x70

struct FChaosRemovalCompletedEvent
{
    class UPrimitiveComponent* Component;                                             // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FChaosRemovalEvent
{
    class UPrimitiveComponent* Component;                                             // 0x0000 (size: 0x8)
    FVector Location;                                                                 // 0x0008 (size: 0xC)
    float Mass;                                                                       // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FRemovalEventCallbackWrapper
{
}; // Size: 0x40

class AChaosSolverActor : public AActor
{
    FChaosSolverConfiguration Properties;                                             // 0x0248 (size: 0x6C)
    float TimeStepMultiplier;                                                         // 0x02B4 (size: 0x4)
    int32 CollisionIterations;                                                        // 0x02B8 (size: 0x4)
    int32 PushOutIterations;                                                          // 0x02BC (size: 0x4)
    int32 PushOutPairIterations;                                                      // 0x02C0 (size: 0x4)
    float ClusterConnectionFactor;                                                    // 0x02C4 (size: 0x4)
    EClusterConnectionTypeEnum ClusterUnionConnectionType;                            // 0x02C8 (size: 0x1)
    bool DoGenerateCollisionData;                                                     // 0x02C9 (size: 0x1)
    FSolverCollisionFilterSettings CollisionFilterSettings;                           // 0x02CC (size: 0x10)
    bool DoGenerateBreakingData;                                                      // 0x02DC (size: 0x1)
    FSolverBreakingFilterSettings BreakingFilterSettings;                             // 0x02E0 (size: 0x10)
    bool DoGenerateTrailingData;                                                      // 0x02F0 (size: 0x1)
    FSolverTrailingFilterSettings TrailingFilterSettings;                             // 0x02F4 (size: 0x10)
    float MassScale;                                                                  // 0x0304 (size: 0x4)
    bool bGenerateContactGraph;                                                       // 0x0308 (size: 0x1)
    bool bHasFloor;                                                                   // 0x0309 (size: 0x1)
    float FloorHeight;                                                                // 0x030C (size: 0x4)
    FChaosDebugSubstepControl ChaosDebugSubstepControl;                               // 0x0310 (size: 0x3)
    class UBillboardComponent* SpriteComponent;                                       // 0x0318 (size: 0x8)
    class UChaosGameplayEventDispatcher* GameplayEventDispatcherComponent;            // 0x0338 (size: 0x8)

    void SetSolverActive(bool bActive);
    void SetAsCurrentWorldSolver();
}; // Size: 0x348

class IChaosNotifyHandlerInterface : public IInterface
{
}; // Size: 0x28

class UChaosDebugDrawComponent : public UActorComponent
{
}; // Size: 0xD8

class UChaosEventListenerComponent : public UActorComponent
{
}; // Size: 0xD8

class UChaosGameplayEventDispatcher : public UChaosEventListenerComponent
{
    TMap<UPrimitiveComponent*, FChaosHandlerSet> CollisionEventRegistrations;         // 0x01E8 (size: 0x50)
    TMap<UPrimitiveComponent*, FBreakEventCallbackWrapper> BreakEventRegistrations;   // 0x0238 (size: 0x50)
    TMap<UPrimitiveComponent*, FRemovalEventCallbackWrapper> RemovalEventRegistrations; // 0x0288 (size: 0x50)

}; // Size: 0x2E8

class UChaosSolver : public UObject
{
}; // Size: 0x28

class UChaosSolverEngineBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void ConvertPhysicsCollisionToHitResult(const FChaosPhysicsCollisionInfo& PhysicsCollision);
}; // Size: 0x28

class UChaosSolverSettings : public UDeveloperSettings
{
    FSoftClassPath DefaultChaosSolverActorClass;                                      // 0x0040 (size: 0x18)

}; // Size: 0x58

#endif
