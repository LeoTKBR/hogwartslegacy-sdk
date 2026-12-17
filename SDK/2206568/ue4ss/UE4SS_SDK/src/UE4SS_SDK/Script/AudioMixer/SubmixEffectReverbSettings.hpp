#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSubmixEffectReverbSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FSubmixEffectReverbSettings& operator=(const FSubmixEffectReverbSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bBypassEarlyReflections{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float ReflectionsDelay{}; // 0x4
        float GainHF{}; // 0x8
        float ReflectionsGain{}; // 0xC
        bool bBypassLateReflections{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        float LateDelay{}; // 0x14
        float DecayTime{}; // 0x18
        float Density{}; // 0x1C
        float Diffusion{}; // 0x20
        float AirAbsorptionGainHF{}; // 0x24
        float DecayHFRatio{}; // 0x28
        float LateGain{}; // 0x2C
        float Gain{}; // 0x30
        float WetLevel{}; // 0x34
        float DryLevel{}; // 0x38
        bool bBypass{}; // 0x3C
        uint8 padding_3[0x3]{}; // 0x3D

        // Functions.
    };


}
