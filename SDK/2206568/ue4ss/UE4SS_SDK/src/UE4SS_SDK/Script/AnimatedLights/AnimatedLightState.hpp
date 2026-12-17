#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimatedLightState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FAnimatedLightState& operator=(const FAnimatedLightState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HueNoise{}; // 0x0
        float SaturationNoise{}; // 0x4
        float IntensityMod{}; // 0x8
        float NoiseIntensity{}; // 0xC
        float IntensityNoiseFactor{}; // 0x10

        // Functions.
    };


}
