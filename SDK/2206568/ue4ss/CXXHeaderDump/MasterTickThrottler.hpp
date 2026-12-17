#ifndef UE4SS_SDK_MasterTickThrottler_HPP
#define UE4SS_SDK_MasterTickThrottler_HPP

struct FMasterTickThrottlerSettings
{
    float FullTickRadiusMeters;                                                       // 0x0000 (size: 0x4)
    float FullTickInterval;                                                           // 0x0004 (size: 0x4)
    float NoTickRadiusMeters;                                                         // 0x0008 (size: 0x4)
    float NoTickInterval;                                                             // 0x000C (size: 0x4)
    float KeepAliveInterval;                                                          // 0x0010 (size: 0x4)
    class USceneComponent* ComparisonComponent;                                       // 0x0018 (size: 0x8)
    FMasterTickThrottlerSettingsAdvanced Advanced;                                    // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FMasterTickThrottlerSettingsAdvanced
{
    uint8 bUseXYDistance;                                                             // 0x0000 (size: 0x1)
    uint8 bResponsiveIntervalChanges;                                                 // 0x0000 (size: 0x1)
    uint8 bThrottleInEditor;                                                          // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FMasterTickThrottlerTracker
{
    FMasterTickThrottlerSettings Settings;                                            // 0x0000 (size: 0x28)
    FDateTime LastKeepAlive;                                                          // 0x0028 (size: 0x8)
    uint8 bDisableThrottling;                                                         // 0x0030 (size: 0x1)
    uint8 bHasKeepAliveInterface;                                                     // 0x0030 (size: 0x1)

}; // Size: 0x38

class AMasterTickThrottlerSingleton : public AActor
{
    TMap<TWeakObjectPtr<class AActor>, FMasterTickThrottlerTracker> ThrottleActors;   // 0x0248 (size: 0x50)
    TMap<TWeakObjectPtr<class UActorComponent>, FMasterTickThrottlerTracker> ThrottleComponents; // 0x0298 (size: 0x50)
    FVector LastEye;                                                                  // 0x02E8 (size: 0xC)
    bool bLastEyeValid;                                                               // 0x02F4 (size: 0x1)

    void RemoveManagedComponent(class UActorComponent* Component);
    void RemoveManagedActor(class AActor* Actor);
    void IsManagedComponent(class UActorComponent* Component, bool& bIsManaged);
    void IsManagedActor(class AActor* Actor, bool& bIsManaged);
    void IsComponentThrottled(class UActorComponent* Component, bool& bIsThrottled);
    void IsActorThrottled(class AActor* Actor, bool& bIsThrottled);
    void EnableComponentThrottling(class UActorComponent* Component, bool bEnable);
    void EnableActorThrottling(class AActor* Actor, bool bEnable);
    void DisableComponentThrottling(class UActorComponent* Component);
    void DisableActorThrottling(class AActor* Actor);
    void AddManagedComponent(class UActorComponent* Component, const FMasterTickThrottlerSettings& Settings);
    void AddManagedActor(class AActor* Actor, const FMasterTickThrottlerSettings& Settings);
}; // Size: 0x2F8

class IInterface_TickThrottlerKeepAlive : public IInterface
{

    void TickThrottler_WakeUp(float DistanceSquaredToCamera);
    void TickThrottler_KeepAlive(float DeltaTime, float DistanceSquaredToCamera);
    void TickThrottler_GoToSleep(float DistanceSquaredToCamera);
}; // Size: 0x28

class UMasterTickThrottlerSingletonEditorUpdate : public UActorComponent
{
}; // Size: 0xE0

#endif
