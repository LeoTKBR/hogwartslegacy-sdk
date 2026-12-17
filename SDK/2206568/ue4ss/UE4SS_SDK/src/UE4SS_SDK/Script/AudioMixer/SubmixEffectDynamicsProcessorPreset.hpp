#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SubmixEffectDynamicsProcessorSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundEffectSubmixPreset.hpp>

namespace WSDK
{
    class UAudioBus;
    class USoundSubmix;

    // Super Size: 0x68
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API USubmixEffectDynamicsProcessorPreset : public WSDK::USoundEffectSubmixPreset
    {
    public:
        // Properties.
        uint8 padding_1[0x88]{}; // 0x68
        FSubmixEffectDynamicsProcessorSettings Settings{}; // 0xF0

        // Functions.
        void SetSettings(FSubmixEffectDynamicsProcessorSettings& Settings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SubmixEffectDynamicsProcessorPreset:SetSettings", 96)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Settings, FSubmixEffectDynamicsProcessorSettings, 0x0)
        }
        void SetExternalSubmix(USoundSubmix* Submix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SubmixEffectDynamicsProcessorPreset:SetExternalSubmix", 8)
            UE_COPY_PROPERTY_CUSTOM(Submix, USoundSubmix*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAudioBus(UAudioBus* AudioBus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SubmixEffectDynamicsProcessorPreset:SetAudioBus", 8)
            UE_COPY_PROPERTY_CUSTOM(AudioBus, UAudioBus*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetKey()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SubmixEffectDynamicsProcessorPreset:ResetKey", 0)
            UE_CALL_FUNCTION()
        }
    };


}
