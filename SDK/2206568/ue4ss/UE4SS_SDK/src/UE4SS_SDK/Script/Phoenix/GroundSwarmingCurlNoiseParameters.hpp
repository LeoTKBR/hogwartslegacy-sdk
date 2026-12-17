#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGroundSwarmingCurlNoiseMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGroundSwarmingCurlNoiseParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FGroundSwarmingCurlNoiseParameters& operator=(const FGroundSwarmingCurlNoiseParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EGroundSwarmingCurlNoiseMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Scale{}; // 0x4
        float SampleRate{}; // 0x8
        float Force{}; // 0xC
        float ForceVariancePercent{}; // 0x10
        float Epsilon{}; // 0x14

        // Functions.
    };


}
