#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SynthComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/MediaAssets/EMediaSoundChannels.hpp>
#include <UE4SS_SDK/Script/MediaAssets/EMediaSoundComponentFFTSize.hpp>
#include <UE4SS_SDK/Script/MediaAssets/MediaSoundComponentSpectralData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMediaPlayer;

    // Super Size: 0x6E0
    // Size: 0x840 (unaligned: 0x840, alignment: 0x10)
    class RC_UE4SS_SDK_API UMediaSoundComponent : public WSDK::USynthComponent
    {
    public:
        // Properties.
        EMediaSoundChannels Channels{}; // 0x6E0
        bool DynamicRateAdjustment{}; // 0x6E4
        uint8 padding_1[0x3]{}; // 0x6E5
        float RateAdjustmentFactor{}; // 0x6E8
        FFloatRange RateAdjustmentRange{}; // 0x6EC
        uint8 padding_2[0x4]{}; // 0x6FC
        UMediaPlayer* MediaPlayer{}; // 0x700
        uint8 padding_3[0x138]{}; // 0x708

        // Functions.
        void SetSpectralAnalysisSettings(TArray<float> InFrequenciesToAnalyze, EMediaSoundComponentFFTSize InFFTSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:SetSpectralAnalysisSettings", 17)
            UE_COPY_PROPERTY_CUSTOM(InFrequenciesToAnalyze, TArray<float>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFFTSize, EMediaSoundComponentFFTSize, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetMediaPlayer(UMediaPlayer* NewMediaPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:SetMediaPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(NewMediaPlayer, UMediaPlayer*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnvelopeFollowingsettings(int32 AttackTimeMsec, int32 ReleaseTimeMsec)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:SetEnvelopeFollowingsettings", 8)
            UE_COPY_PROPERTY_CUSTOM(AttackTimeMsec, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReleaseTimeMsec, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetEnableSpectralAnalysis(bool bInSpectralAnalysisEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:SetEnableSpectralAnalysis", 1)
            UE_COPY_PROPERTY_CUSTOM(bInSpectralAnalysisEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableEnvelopeFollowing(bool bInEnvelopeFollowing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:SetEnableEnvelopeFollowing", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnvelopeFollowing, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FMediaSoundComponentSpectralData> GetSpectralData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:GetSpectralData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMediaSoundComponentSpectralData>, 0x0)
        }
        TArray<FMediaSoundComponentSpectralData> GetNormalizedSpectralData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:GetNormalizedSpectralData", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMediaSoundComponentSpectralData>, 0x0)
        }
        UMediaPlayer* GetMediaPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:GetMediaPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaPlayer*, 0x0)
        }
        float GetEnvelopeValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:GetEnvelopeValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool BP_GetAttenuationSettingsToApply(FSoundAttenuationSettings& OutAttenuationSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaAssets.MediaSoundComponent:BP_GetAttenuationSettingsToApply", 929)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAttenuationSettings, FSoundAttenuationSettings, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3A0)
        }
    };


}
