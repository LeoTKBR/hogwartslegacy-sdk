#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioEvent;
    class USoundCue;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UModDialogueData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        USoundCue* AudioCue{}; // 0x28
        UAkAudioEvent* WwiseAudioEvent{}; // 0x30
        bool bNoAudio{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        FString LocDirectKey{}; // 0x40
        FString UnlocalizedSubtitle{}; // 0x50
        float SubtitleDisplayDurationOverride{}; // 0x60
        uint8 SubtitlePriority{}; // 0x64
        uint8 padding_2[0x8B]{}; // 0x65

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModDialogueData:Stop", 0)
            UE_CALL_FUNCTION()
        }
        bool PlayDialogueFromActor(AActor* Actor, float DelaySeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModDialogueData:PlayDialogueFromActor", 13)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DelaySeconds, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModDialogueData:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleWwiseAudioPlaybackFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModDialogueData:HandleWwiseAudioPlaybackFinished", 0)
            UE_CALL_FUNCTION()
        }
        void HandleSubtitleTimerFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModDialogueData:HandleSubtitleTimerFinished", 0)
            UE_CALL_FUNCTION()
        }
        void HandleDelayTimerFinished()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ModDialogueData:HandleDelayTimerFinished", 0)
            UE_CALL_FUNCTION()
        }
    };


}
