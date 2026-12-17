#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/EHighContrastGameplayBucket.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/HighContrastGameplayBucketPrimitiveState.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialParameterCollection;
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API APerWorldAccessibilitySettings : public WSDK::AActor
    {
    public:
        // Properties.
        UMaterialParameterCollection* HighContrastMPC{}; // 0x248
        UMaterialParameterCollection* ExtraHighContrastMPC{}; // 0x250
        TWeakObjectPtr<AActor> CurrentTarget{}; // 0x258
        TWeakObjectPtr<AActor> OutlineTarget{}; // 0x260
        int32 TargetStencilValue{}; // 0x268
        uint8 padding_1[0x8C]{}; // 0x26C
        TMap<TWeakObjectPtr<UPrimitiveComponent>, FHighContrastGameplayBucketPrimitiveState> PrimitiveStateBuckets{}; // 0x2F8
        uint8 padding_2[0x8]{}; // 0x348
        TMap<TWeakObjectPtr<AActor>, uint32> MeshChangedActorMap{}; // 0x350
        int32 SetBaseStencilValue{}; // 0x3A0
        int32 LastSetTargetStencilValue{}; // 0x3A4
        float LastFadeToBlackBlend{}; // 0x3A8
        float LastExtraValue{}; // 0x3AC
        float StateAlpha{}; // 0x3B0
        uint8 padding_3[0x4]{}; // 0x3B4

        // Functions.
        static void RemovePrimitiveFromHighContrastGameplayBuckets(UPrimitiveComponent* PrimitiveComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:RemovePrimitiveFromHighContrastGameplayBuckets", 8)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveActorFromHighContrastGameplayBuckets(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:RemoveActorFromHighContrastGameplayBuckets", 8)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveActorFromHighContrastGameplayBucket(AActor* Actor, EHighContrastGameplayBucket Bucket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:RemoveActorFromHighContrastGameplayBucket", 9)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bucket, EHighContrastGameplayBucket, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrimitiveIsInHighContrastGameplayBucket(UPrimitiveComponent* PrimitiveComponent, EHighContrastGameplayBucket& Bucket, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:PrimitiveIsInHighContrastGameplayBucket", 10)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Bucket, EHighContrastGameplayBucket, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x9)
        }
        static void AddPrimitiveToHighContrastGameplayBucket(UPrimitiveComponent* PrimitiveComponent, EHighContrastGameplayBucket Bucket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:AddPrimitiveToHighContrastGameplayBucket", 9)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bucket, EHighContrastGameplayBucket, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddActorToHighContrastGameplayBucket(AActor* Actor, EHighContrastGameplayBucket Bucket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:AddActorToHighContrastGameplayBucket", 9)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bucket, EHighContrastGameplayBucket, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorIsInHighContrastGameplayBucket(AActor* Actor, EHighContrastGameplayBucket Bucket, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AccessibilitySettings.PerWorldAccessibilitySettings:ActorIsInHighContrastGameplayBucket", 10)
            UE_SET_STATIC_SELF("/Script/AccessibilitySettings.Default__PerWorldAccessibilitySettings")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Bucket, EHighContrastGameplayBucket, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x9)
        }
    };


}
