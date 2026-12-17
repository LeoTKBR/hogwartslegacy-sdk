#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/GameScheduler/EventDateTime.hpp>
#include <UE4SS_SDK/Script/Phoenix/StatList.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class ANPC_Character;
    class USceneRig_Intrusion;

    // Super Size: 0x220
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UIntrusionVolumeComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FString OpeningTime{}; // 0x218
        FString ClosingTime{}; // 0x228
        uint8 padding_1[0x20]{}; // 0x238
        FMulticastScriptDelegate OnCaughtByAuthorityFigure{}; // 0x258
        USceneRig_Intrusion* IntrusionSceneRig{}; // 0x268
        FStatList Stat{}; // 0x270
        uint8 padding_2[0x8]{}; // 0x278

        // Functions.
        FEventDateTime WhenWillPlayerBeDisallowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:WhenWillPlayerBeDisallowed", 64)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventDateTime, 0x0)
        }
        FEventDateTime WhenWillPlayerBeAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:WhenWillPlayerBeAllowed", 64)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventDateTime, 0x0)
        }
        void PlayIntrusionSceneRig(ANPC_Character* InNPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:PlayIntrusionSceneRig", 8)
            UE_COPY_PROPERTY_CUSTOM(InNPC, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntrusionPerceptionDone(ANPC_Character* InNPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:OnIntrusionPerceptionDone", 8)
            UE_COPY_PROPERTY_CUSTOM(InNPC, ANPC_Character*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCaught()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:OnCaught", 0)
            UE_CALL_FUNCTION()
        }
        void OnActorEndOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:OnActorEndOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnActorBeginOverlap(AActor* SelfActor, AActor* OtherActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:OnActorBeginOverlap", 16)
            UE_COPY_PROPERTY_CUSTOM(SelfActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool IsPlayerInIntrusionArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:IsPlayerInIntrusionArea", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__IntrusionVolumeComponent")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayerAllowed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:IsPlayerAllowed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EnableIntrusion(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IntrusionVolumeComponent:EnableIntrusion", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
