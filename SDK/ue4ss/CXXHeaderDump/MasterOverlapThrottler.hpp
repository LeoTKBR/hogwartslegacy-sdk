#ifndef UE4SS_SDK_MasterOverlapThrottler_HPP
#define UE4SS_SDK_MasterOverlapThrottler_HPP

struct FMasterOverlapThrottlerSettings
{
    float NoOverlapEventsRadiusMeters;                                                // 0x0000 (size: 0x4)
    TWeakObjectPtr<class AActor> ComparisonActor;                                     // 0x0004 (size: 0x8)
    bool bManageOverlapsEnabled;                                                      // 0x000C (size: 0x1)
    bool bManageCollisionEnabled;                                                     // 0x000D (size: 0x1)
    bool bPhysicsCollisionsEnabled;                                                   // 0x000E (size: 0x1)

}; // Size: 0x10

struct FMasterOverlapThrottlerTracker
{
    FMasterOverlapThrottlerSettings Settings;                                         // 0x0000 (size: 0x10)
    FVector LastLocationComparisonActor;                                              // 0x0010 (size: 0xC)
    FVector LastLocationPrimitveComponent;                                            // 0x001C (size: 0xC)
    uint8 bDisableThrottling;                                                         // 0x0028 (size: 0x1)
    TEnumAsByte<ECollisionEnabled::Type> OriginalCollisionType;                       // 0x0029 (size: 0x1)

}; // Size: 0x2C

class AMasterOverlapThrottlerSingleton : public AActor
{
    TMap<TWeakObjectPtr<class UPrimitiveComponent>, FMasterOverlapThrottlerTracker> ThrottlePrimitiveComponents; // 0x0248 (size: 0x50)

    void RemoveManagedPrimitiveComponent(class UPrimitiveComponent* Component);
    void IsPrimitiveComponentThrottled(class UPrimitiveComponent* Component, bool& bIsThrottled);
    void IsManagedPrimitiveComponent(class UPrimitiveComponent* Component, bool& bIsManaged);
    void EnablePrimitiveComponentThrottling(class UPrimitiveComponent* Component, bool bEnable);
    void DisablePrimitiveComponentThrottling(class UPrimitiveComponent* Component);
    void AddManagedPrimitiveComponent(class UPrimitiveComponent* Component, const FMasterOverlapThrottlerSettings& Settings);
}; // Size: 0x298

#endif
