#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneActorReferenceData.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class USoundAttenuation;
    class USoundBase;

    // Super Size: 0xE8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneAudioSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        USoundBase* Sound{}; // 0xE8
        FFrameNumber StartFrameOffset{}; // 0xF0
        float StartOffset{}; // 0xF4
        float AudioStartTime{}; // 0xF8
        float AudioDilationFactor{}; // 0xFC
        float AudioVolume{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104
        FMovieSceneFloatChannel SoundVolume{}; // 0x108
        FMovieSceneFloatChannel PitchMultiplier{}; // 0x1A8
        FMovieSceneActorReferenceData AttachActorData{}; // 0x248
        bool bLooping{}; // 0x2F8
        bool bSuppressSubtitles{}; // 0x2F9
        bool bOverrideAttenuation{}; // 0x2FA
        uint8 padding_2[0x5]{}; // 0x2FB
        USoundAttenuation* AttenuationSettings{}; // 0x300
        FScriptDelegate OnQueueSubtitles{}; // 0x308
        FMulticastScriptDelegate OnAudioFinished{}; // 0x318
        FMulticastScriptDelegate OnAudioPlaybackPercent{}; // 0x328

        // Functions.
        void SetStartOffset(FFrameNumber InStartOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneAudioSection:SetStartOffset", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InStartOffset.Value, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSound(USoundBase* InSound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneAudioSection:SetSound", 8)
            UE_COPY_PROPERTY_CUSTOM(InSound, USoundBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        FFrameNumber GetStartOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneAudioSection:GetStartOffset", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFrameNumber, 0x0)
        }
        USoundBase* GetSound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MovieSceneTracks.MovieSceneAudioSection:GetSound", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USoundBase*, 0x0)
        }
    };


}
