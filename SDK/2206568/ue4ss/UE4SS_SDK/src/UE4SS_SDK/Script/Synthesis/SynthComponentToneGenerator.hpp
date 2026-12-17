#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SynthComponent.hpp>

namespace WSDK
{
    // Super Size: 0x6E0
    // Size: 0x700 (unaligned: 0x700, alignment: 0x10)
    class RC_UE4SS_SDK_API USynthComponentToneGenerator : public WSDK::USynthComponent
    {
    public:
        // Properties.
        float Frequency{}; // 0x6E0
        float Volume{}; // 0x6E4
        uint8 padding_1[0x18]{}; // 0x6E8

        // Functions.
        void SetVolume(float InVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SynthComponentToneGenerator:SetVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(InVolume, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFrequency(float InFrequency)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SynthComponentToneGenerator:SetFrequency", 4)
            UE_COPY_PROPERTY_CUSTOM(InFrequency, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
