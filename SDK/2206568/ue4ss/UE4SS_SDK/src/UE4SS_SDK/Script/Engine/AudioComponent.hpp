#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AudioComponentParam.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachmentRule.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioComponentPlayState.hpp>
#include <UE4SS_SDK/Script/Engine/EAudioFaderCurve.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzQuantizationBoundary.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundModulationDefaultRoutingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveEnvelopeDataPerSound.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveSpectralData.hpp>
#include <UE4SS_SDK/Script/Engine/SoundWaveSpectralDataPerSound.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAudioBus;
    class UObject;
    class UQuartzClockHandle;
    class USceneComponent;
    class USoundAttenuation;
    class USoundBase;
    class USoundClass;
    class USoundConcurrency;
    class USoundEffectSourcePresetChain;
    class USoundSourceBus;
    class USoundSubmixBase;
    class USoundWave;

    // Super Size: 0x220
    // Size: 0x880 (unaligned: 0x880, alignment: 0x10)
    class RC_UE4SS_SDK_API UAudioComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        USoundBase* Sound{}; // 0x218
        TArray<FAudioComponentParam> InstanceParameters{}; // 0x220
        USoundClass* SoundClassOverride{}; // 0x230
        uint8 bAutoDestroy : 1{}; // 0x238 (0x1)
        uint8 bStopWhenOwnerDestroyed : 1{}; // 0x238 (0x2)
        uint8 bShouldRemainActiveIfDropped : 1{}; // 0x238 (0x4)
        uint8 bAllowSpatialization : 1{}; // 0x238 (0x8)
        uint8 bOverrideAttenuation : 1{}; // 0x238 (0x10)
        uint8 bOverrideSubtitlePriority : 1{}; // 0x238 (0x20)
        uint8 bIsUISound : 1{}; // 0x238 (0x40)
        uint8 bEnableLowPassFilter : 1{}; // 0x238 (0x80)
        uint8 bOverridePriority : 1{}; // 0x239 (0x1)
        uint8 bSuppressSubtitles : 1{}; // 0x239 (0x2)
        uint8 padding_1 : 1{}; // 0x239 (0x4)
        uint8 padding_2 : 1{}; // 0x239 (0x8)
        uint8 padding_3 : 1{}; // 0x239 (0x10)
        uint8 padding_4 : 1{}; // 0x239 (0x20)
        uint8 padding_5 : 1{}; // 0x239 (0x40)
        uint8 padding_6 : 1{}; // 0x239 (0x80)
        uint8 padding_7 : 1{}; // 0x23A (0x1)
        uint8 padding_8 : 1{}; // 0x23A (0x2)
        uint8 padding_9 : 1{}; // 0x23A (0x4)
        uint8 padding_10 : 1{}; // 0x23A (0x8)
        uint8 bAutoManageAttachment : 1{}; // 0x23A (0x10)
        uint8 padding_11 : 1{}; // 0x23A (0x20)
        uint8 padding_12 : 1{}; // 0x23A (0x40)
        uint8 padding_13 : 1{}; // 0x23A (0x80)
        uint8 padding_14[0x5]{}; // 0x23B
        FName AudioComponentUserID{}; // 0x240
        float PitchModulationMin{}; // 0x248
        float PitchModulationMax{}; // 0x24C
        float VolumeModulationMin{}; // 0x250
        float VolumeModulationMax{}; // 0x254
        float VolumeMultiplier{}; // 0x258
        int32 EnvelopeFollowerAttackTime{}; // 0x25C
        int32 EnvelopeFollowerReleaseTime{}; // 0x260
        float Priority{}; // 0x264
        float SubtitlePriority{}; // 0x268
        uint8 padding_15[0x4]{}; // 0x26C
        USoundEffectSourcePresetChain* SourceEffectChain{}; // 0x270
        float PitchMultiplier{}; // 0x278
        float LowPassFilterFrequency{}; // 0x27C
        uint8 padding_16[0x8]{}; // 0x280
        USoundAttenuation* AttenuationSettings{}; // 0x288
        FSoundAttenuationSettings AttenuationOverrides{}; // 0x290
        USoundConcurrency* ConcurrencySettings{}; // 0x630
        TSet<USoundConcurrency*> ConcurrencySet{}; // 0x638
        uint8 padding_17[0xC]{}; // 0x688
        EAttachmentRule AutoAttachLocationRule{}; // 0x694
        EAttachmentRule AutoAttachRotationRule{}; // 0x695
        EAttachmentRule AutoAttachScaleRule{}; // 0x696
        uint8 padding_18[0x1]{}; // 0x697
        FSoundModulationDefaultRoutingSettings ModulationRouting{}; // 0x698
        FMulticastScriptDelegate OnAudioPlayStateChanged{}; // 0x6E0
        uint8 padding_19[0x18]{}; // 0x6F0
        FMulticastScriptDelegate OnAudioVirtualizationChanged{}; // 0x708
        uint8 padding_20[0x18]{}; // 0x718
        FMulticastScriptDelegate OnAudioFinished{}; // 0x730
        uint8 padding_21[0x18]{}; // 0x740
        FMulticastScriptDelegate OnAudioPlaybackPercent{}; // 0x758
        uint8 padding_22[0x18]{}; // 0x768
        FMulticastScriptDelegate OnAudioSingleEnvelopeValue{}; // 0x780
        uint8 padding_23[0x18]{}; // 0x790
        FMulticastScriptDelegate OnAudioMultiEnvelopeValue{}; // 0x7A8
        uint8 padding_24[0x18]{}; // 0x7B8
        FScriptDelegate OnQueueSubtitles{}; // 0x7D0
        TWeakObjectPtr<USceneComponent> AutoAttachParent{}; // 0x7E0
        FName AutoAttachSocketName{}; // 0x7E8
        uint8 padding_25[0x90]{}; // 0x7F0

        // Functions.
        void StopDelayed(float DelayTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:StopDelayed", 4)
            UE_COPY_PROPERTY_CUSTOM(DelayTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void SetWaveParameter(FName InName, USoundWave* InWave)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetWaveParameter", 16)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InWave, USoundWave*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetVolumeMultiplier(float NewVolumeMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetVolumeMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVolumeMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUISound(bool bInUISound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetUISound", 1)
            UE_COPY_PROPERTY_CUSTOM(bInUISound, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubmixSend(USoundSubmixBase* Submix, float SendLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetSubmixSend", 12)
            UE_COPY_PROPERTY_CUSTOM(Submix, USoundSubmixBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SendLevel, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSourceBusSendPreEffect(USoundSourceBus* SoundSourceBus, float SourceBusSendLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetSourceBusSendPreEffect", 12)
            UE_COPY_PROPERTY_CUSTOM(SoundSourceBus, USoundSourceBus*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceBusSendLevel, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSourceBusSendPostEffect(USoundSourceBus* SoundSourceBus, float SourceBusSendLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetSourceBusSendPostEffect", 12)
            UE_COPY_PROPERTY_CUSTOM(SoundSourceBus, USoundSourceBus*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceBusSendLevel, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetSound(USoundBase* NewSound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetSound", 8)
            UE_COPY_PROPERTY_CUSTOM(NewSound, USoundBase*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPitchMultiplier(float NewPitchMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetPitchMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPitchMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPaused(bool bPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetPaused", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutputToBusOnly(bool bInOutputToBusOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetOutputToBusOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bInOutputToBusOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLowPassFilterFrequency(float InLowPassFilterFrequency)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetLowPassFilterFrequency", 4)
            UE_COPY_PROPERTY_CUSTOM(InLowPassFilterFrequency, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLowPassFilterEnabled(bool InLowPassFilterEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetLowPassFilterEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(InLowPassFilterEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIntParameter(FName InName, int32 inInt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetIntParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFloatParameter(FName InName, float InFloat)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetFloatParameter", 12)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFloat, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetBoolParameter(FName InName, bool InBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetBoolParameter", 9)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBool, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAudioBusSendPreEffect(UAudioBus* AudioBus, float AudioBusSendLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetAudioBusSendPreEffect", 12)
            UE_COPY_PROPERTY_CUSTOM(AudioBus, UAudioBus*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AudioBusSendLevel, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAudioBusSendPostEffect(UAudioBus* AudioBus, float AudioBusSendLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:SetAudioBusSendPostEffect", 12)
            UE_COPY_PROPERTY_CUSTOM(AudioBus, UAudioBus*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AudioBusSendLevel, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayQuantized(UObject* WorldContextObject, UQuartzClockHandle*& InClockHandle, FQuartzQuantizationBoundary& InQuantizationBoundary, FScriptDelegate& InDelegate, float InStartTime, float InFadeInDuration, float InFadeVolumeLevel, EAudioFaderCurve InFadeCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:PlayQuantized", 57)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartTime, float, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(InFadeInDuration, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(InFadeVolumeLevel, float, 0x34)
            UE_COPY_PROPERTY_CUSTOM(InFadeCurve, EAudioFaderCurve, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InClockHandle, UQuartzClockHandle*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(InQuantizationBoundary, FQuartzQuantizationBoundary, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(InDelegate, FScriptDelegate, 0x1C)
        }
        void Play(float StartTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:Play", 4)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsVirtualized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:IsVirtualized", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasCookedFFTData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:HasCookedFFTData", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasCookedAmplitudeEnvelopeData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:HasCookedAmplitudeEnvelopeData", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EAudioComponentPlayState GetPlayState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:GetPlayState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EAudioComponentPlayState, 0x0)
        }
        bool GetCookedFFTDataForAllPlayingSounds(TArray<FSoundWaveSpectralDataPerSound>& OutSoundWaveSpectralData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:GetCookedFFTDataForAllPlayingSounds", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSoundWaveSpectralData, TArray<FSoundWaveSpectralDataPerSound>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetCookedFFTData(TArray<float>& FrequenciesToGet, TArray<FSoundWaveSpectralData>& OutSoundWaveSpectralData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:GetCookedFFTData", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FrequenciesToGet, TArray<float>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSoundWaveSpectralData, TArray<FSoundWaveSpectralData>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool GetCookedEnvelopeDataForAllPlayingSounds(TArray<FSoundWaveEnvelopeDataPerSound>& OutEnvelopeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:GetCookedEnvelopeDataForAllPlayingSounds", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEnvelopeData, TArray<FSoundWaveEnvelopeDataPerSound>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetCookedEnvelopeData(float& OutEnvelopeData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:GetCookedEnvelopeData", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutEnvelopeData, float, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void FadeOut(float FadeOutDuration, float FadeVolumeLevel, EAudioFaderCurve FadeCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:FadeOut", 9)
            UE_COPY_PROPERTY_CUSTOM(FadeOutDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeVolumeLevel, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FadeCurve, EAudioFaderCurve, 0x8)
            UE_CALL_FUNCTION()
        }
        void FadeIn(float FadeInDuration, float FadeVolumeLevel, float StartTime, EAudioFaderCurve FadeCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:FadeIn", 13)
            UE_COPY_PROPERTY_CUSTOM(FadeInDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeVolumeLevel, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(StartTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeCurve, EAudioFaderCurve, 0xC)
            UE_CALL_FUNCTION()
        }
        bool BP_GetAttenuationSettingsToApply(FSoundAttenuationSettings& OutAttenuationSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:BP_GetAttenuationSettingsToApply", 929)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAttenuationSettings, FSoundAttenuationSettings, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x3A0)
        }
        void AdjustVolume(float AdjustVolumeDuration, float AdjustVolumeLevel, EAudioFaderCurve FadeCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:AdjustVolume", 9)
            UE_COPY_PROPERTY_CUSTOM(AdjustVolumeDuration, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AdjustVolumeLevel, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FadeCurve, EAudioFaderCurve, 0x8)
            UE_CALL_FUNCTION()
        }
        void AdjustAttenuation(FSoundAttenuationSettings& InAttenuationSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AudioComponent:AdjustAttenuation", 928)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InAttenuationSettings, FSoundAttenuationSettings, 0x0)
        }
    };


}
