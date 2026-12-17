#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SoundEffectSubmixPreset.hpp>
#include <UE4SS_SDK/Script/Synthesis/SubmixEffectMultibandCompressorSettings.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USubmixEffectMultibandCompressorPreset : public WSDK::USoundEffectSubmixPreset
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x68
        FSubmixEffectMultibandCompressorSettings Settings{}; // 0xB0

        // Functions.
        void SetSettings(FSubmixEffectMultibandCompressorSettings& InSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SubmixEffectMultibandCompressorPreset:SetSettings", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSettings, FSubmixEffectMultibandCompressorSettings, 0x0)
        }
    };


}
