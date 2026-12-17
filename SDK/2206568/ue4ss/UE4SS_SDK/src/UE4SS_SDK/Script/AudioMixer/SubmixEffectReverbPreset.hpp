#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SubmixEffectReverbSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SoundEffectSubmixPreset.hpp>

namespace WSDK
{
    class UReverbEffect;

    // Super Size: 0x68
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API USubmixEffectReverbPreset : public WSDK::USoundEffectSubmixPreset
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x68
        FSubmixEffectReverbSettings Settings{}; // 0xD0

        // Functions.
        void SetSettingsWithReverbEffect(UReverbEffect* InReverbEffect, float WetLevel, float DryLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SubmixEffectReverbPreset:SetSettingsWithReverbEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(InReverbEffect, UReverbEffect*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WetLevel, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DryLevel, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSettings(FSubmixEffectReverbSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AudioMixer.SubmixEffectReverbPreset:SetSettings", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FSubmixEffectReverbSettings, 0x0)
        }
    };


}
