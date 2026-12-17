#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/SoundAttenuationSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSourceBusSendInfo.hpp>
#include <UE4SS_SDK/Script/Engine/SoundSubmixSendInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAudioComponent;
    class USoundAttenuation;
    class USoundClass;
    class USoundConcurrency;
    class USoundEffectSourcePresetChain;
    class USoundSubmixBase;
    class USynthSound;

    // Super Size: 0x220
    // Size: 0x6E0 (unaligned: 0x6E0, alignment: 0x10)
    class RC_UE4SS_SDK_API USynthComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 bAutoDestroy : 1{}; // 0x218 (0x1)
        uint8 bStopWhenOwnerDestroyed : 1{}; // 0x218 (0x2)
        uint8 bAllowSpatialization : 1{}; // 0x218 (0x4)
        uint8 bOverrideAttenuation : 1{}; // 0x218 (0x8)
        uint8 padding_1 : 1{}; // 0x218 (0x10)
        uint8 padding_2 : 1{}; // 0x218 (0x20)
        uint8 padding_3 : 1{}; // 0x218 (0x40)
        uint8 padding_4 : 1{}; // 0x218 (0x80)
        uint8 padding_5[0x3]{}; // 0x219
        uint8 bEnableBusSends : 1{}; // 0x21C (0x1)
        uint8 bEnableBaseSubmix : 1{}; // 0x21C (0x2)
        uint8 bEnableSubmixSends : 1{}; // 0x21C (0x4)
        uint8 padding_6 : 1{}; // 0x21C (0x8)
        uint8 padding_7 : 1{}; // 0x21C (0x10)
        uint8 padding_8 : 1{}; // 0x21C (0x20)
        uint8 padding_9 : 1{}; // 0x21C (0x40)
        uint8 padding_10 : 1{}; // 0x21C (0x80)
        uint8 padding_11[0x3]{}; // 0x21D
        USoundAttenuation* AttenuationSettings{}; // 0x220
        FSoundAttenuationSettings AttenuationOverrides{}; // 0x228
        USoundConcurrency* ConcurrencySettings{}; // 0x5C8
        TSet<USoundConcurrency*> ConcurrencySet{}; // 0x5D0
        USoundClass* SoundClass{}; // 0x620
        USoundEffectSourcePresetChain* SourceEffectChain{}; // 0x628
        USoundSubmixBase* SoundSubmix{}; // 0x630
        TArray<FSoundSubmixSendInfo> SoundSubmixSends{}; // 0x638
        TArray<FSoundSourceBusSendInfo> BusSends{}; // 0x648
        TArray<FSoundSourceBusSendInfo> PreEffectBusSends{}; // 0x658
        uint8 bIsUISound : 1{}; // 0x668 (0x1)
        uint8 bIsPreviewSound : 1{}; // 0x668 (0x2)
        uint8 padding_12 : 1{}; // 0x668 (0x4)
        uint8 padding_13 : 1{}; // 0x668 (0x8)
        uint8 padding_14 : 1{}; // 0x668 (0x10)
        uint8 padding_15 : 1{}; // 0x668 (0x20)
        uint8 padding_16 : 1{}; // 0x668 (0x40)
        uint8 padding_17 : 1{}; // 0x668 (0x80)
        uint8 padding_18[0x3]{}; // 0x669
        int32 EnvelopeFollowerAttackTime{}; // 0x66C
        int32 EnvelopeFollowerReleaseTime{}; // 0x670
        uint8 padding_19[0x4]{}; // 0x674
        FMulticastScriptDelegate OnAudioEnvelopeValue{}; // 0x678
        uint8 padding_20[0x20]{}; // 0x688
        USynthSound* Synth{}; // 0x6A8
        UAudioComponent* AudioComponent{}; // 0x6B0
        uint8 padding_21[0x28]{}; // 0x6B8

        // Functions.
        void Stop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:Stop", 0)
            UE_CALL_FUNCTION()
        }
        void Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:Start", 0)
            UE_CALL_FUNCTION()
        }
        void SetVolumeMultiplier(float VolumeMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:SetVolumeMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(VolumeMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubmixSend(USoundSubmixBase* Submix, float SendLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:SetSubmixSend", 12)
            UE_COPY_PROPERTY_CUSTOM(Submix, USoundSubmixBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SendLevel, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetOutputToBusOnly(bool bInOutputToBusOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:SetOutputToBusOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bInOutputToBusOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLowPassFilterFrequency(float InLowPassFilterFrequency)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:SetLowPassFilterFrequency", 4)
            UE_COPY_PROPERTY_CUSTOM(InLowPassFilterFrequency, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLowPassFilterEnabled(bool InLowPassFilterEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:SetLowPassFilterEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(InLowPassFilterEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SynthComponent:IsPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
