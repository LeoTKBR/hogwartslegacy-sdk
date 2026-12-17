#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimatedLights/EAnimatedLightComponentNoiseType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FAnimatedLightSettings& operator=(const FAnimatedLightSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float WaveSpeed1{}; // 0x0
        float WaveSpeed2{}; // 0x4
        float MinIntensity{}; // 0x8
        EAnimatedLightComponentNoiseType IntensityNoiseType{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD
        float IntensityNoiseSpeed{}; // 0x10
        float IntensityNoiseFactor{}; // 0x14
        EAnimatedLightComponentNoiseType HueNoiseType{}; // 0x18
        uint8 padding_2[0x3]{}; // 0x19
        float HueNoiseSpeed{}; // 0x1C
        float HueNoiseAmount{}; // 0x20
        EAnimatedLightComponentNoiseType SaturationNoiseType{}; // 0x24
        uint8 padding_3[0x3]{}; // 0x25
        float SaturationNoiseSpeed{}; // 0x28
        float SaturationNoiseAmount{}; // 0x2C
        uint8 bIntensityFlicker : 1{}; // 0x30 (0x1)
        uint8 bAddIntensityNoise : 1{}; // 0x30 (0x2)
        uint8 bAddHSVNoise : 1{}; // 0x30 (0x4)
        uint8 padding_4[0x3]{}; // 0x31

        // Functions.
    };


}
