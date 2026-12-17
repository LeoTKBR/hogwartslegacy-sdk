#ifndef UE4SS_SDK_AccessibilitySettings_HPP
#define UE4SS_SDK_AccessibilitySettings_HPP

#include "AccessibilitySettings_enums.hpp"

struct FHighContrastGameplayBucketPrimitiveState
{
    class UObject* State;                                                             // 0x0000 (size: 0x8)
    EHighContrastGameplayBucket Bucket;                                               // 0x0008 (size: 0x1)

}; // Size: 0x10

class APerWorldAccessibilitySettings : public AActor
{
    class UMaterialParameterCollection* HighContrastMPC;                              // 0x0248 (size: 0x8)
    class UMaterialParameterCollection* ExtraHighContrastMPC;                         // 0x0250 (size: 0x8)
    TWeakObjectPtr<class AActor> CurrentTarget;                                       // 0x0258 (size: 0x8)
    TWeakObjectPtr<class AActor> OutlineTarget;                                       // 0x0260 (size: 0x8)
    int32 TargetStencilValue;                                                         // 0x0268 (size: 0x4)
    TMap<TWeakObjectPtr<class UPrimitiveComponent>, FHighContrastGameplayBucketPrimitiveState> PrimitiveStateBuckets; // 0x02F8 (size: 0x50)
    TMap<TWeakObjectPtr<AActor>, uint32> MeshChangedActorMap;                         // 0x0350 (size: 0x50)
    int32 SetBaseStencilValue;                                                        // 0x03A0 (size: 0x4)
    int32 LastSetTargetStencilValue;                                                  // 0x03A4 (size: 0x4)
    float LastFadeToBlackBlend;                                                       // 0x03A8 (size: 0x4)
    float LastExtraValue;                                                             // 0x03AC (size: 0x4)
    float StateAlpha;                                                                 // 0x03B0 (size: 0x4)

    void RemovePrimitiveFromHighContrastGameplayBuckets(class UPrimitiveComponent* PrimitiveComponent);
    void RemoveActorFromHighContrastGameplayBuckets(class AActor* Actor);
    void RemoveActorFromHighContrastGameplayBucket(class AActor* Actor, EHighContrastGameplayBucket Bucket);
    void PrimitiveIsInHighContrastGameplayBucket(class UPrimitiveComponent* PrimitiveComponent, EHighContrastGameplayBucket& Bucket, bool& bFound);
    void AddPrimitiveToHighContrastGameplayBucket(class UPrimitiveComponent* PrimitiveComponent, EHighContrastGameplayBucket Bucket);
    void AddActorToHighContrastGameplayBucket(class AActor* Actor, EHighContrastGameplayBucket Bucket);
    void ActorIsInHighContrastGameplayBucket(class AActor* Actor, EHighContrastGameplayBucket Bucket, bool& bFound);
}; // Size: 0x3B8

class UAccessibilitySettings : public UBlueprintFunctionLibrary
{

    void HighContrastModeEnabled(EHighContrastMode HighContrastMode, bool& bEnabled);
    void GetHighContrastMode(int32& HighContrastMode);
}; // Size: 0x28

class UHighContrastGameplayMarkupComponent : public UActorComponent
{
}; // Size: 0xD0

#endif
