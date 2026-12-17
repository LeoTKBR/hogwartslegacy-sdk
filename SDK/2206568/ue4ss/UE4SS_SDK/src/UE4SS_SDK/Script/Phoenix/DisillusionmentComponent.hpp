#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMovementMode.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/DisillusionmentData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACharacter;
    class UMaterialSwap;

    // Super Size: 0x198
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API UDisillusionmentComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FDisillusionmentData DisillusionmentData{}; // 0x198
        AActor* SightDetectionSphereActor{}; // 0x1C0
        TMap<AActor*, AActor*> SightDetectionActors{}; // 0x1C8
        TArray<AActor*> FullyAwareActors{}; // 0x218
        float MinSightAngleDegrees{}; // 0x228
        uint8 padding_1[0x4]{}; // 0x22C
        FMultiFX2Handle FX2Handle{}; // 0x230
        UMaterialSwap* MaterialSwap{}; // 0x238
        TArray<AActor*> TaggedActors{}; // 0x240
        uint8 padding_2[0x8]{}; // 0x250

        // Functions.
        static void RemoveDisillusionmentFromActor(AActor* Actor, bool bEvenIfCloak)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:RemoveDisillusionmentFromActor", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__DisillusionmentComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEvenIfCloak, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void PerceptionDoneHandler(AActor* Actor, bool bSuccess, bool bReturnControl)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:PerceptionDoneHandler", 10)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bReturnControl, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        void OwnerMovementModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:OwnerMovementModeChanged", 10)
            UE_COPY_PROPERTY_CUSTOM(Character, ACharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PrevMovementMode, TEnumAsByte<EMovementMode>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(PreviousCustomMode, uint8, 0x9)
            UE_CALL_FUNCTION()
        }
        void OnActorEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:OnActorEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnActorBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:OnActorBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool IsActorDisillusionedByCloak(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:IsActorDisillusionedByCloak", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__DisillusionmentComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsActorDisillusioned(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:IsActorDisillusioned", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__DisillusionmentComponent")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetVisibilityPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DisillusionmentComponent:GetVisibilityPercentage", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
