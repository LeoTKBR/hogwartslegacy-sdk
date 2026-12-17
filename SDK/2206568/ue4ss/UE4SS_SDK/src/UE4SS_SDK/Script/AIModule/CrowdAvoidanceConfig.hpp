#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCrowdAvoidanceConfig
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FCrowdAvoidanceConfig& operator=(const FCrowdAvoidanceConfig& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float VelocityBias{}; // 0x0
        float DesiredVelocityWeight{}; // 0x4
        float CurrentVelocityWeight{}; // 0x8
        float SideBiasWeight{}; // 0xC
        float ImpactTimeWeight{}; // 0x10
        float ImpactTimeRange{}; // 0x14
        uint8 CustomPatternIdx{}; // 0x18
        uint8 AdaptiveDivisions{}; // 0x19
        uint8 AdaptiveRings{}; // 0x1A
        uint8 AdaptiveDepth{}; // 0x1B

        // Functions.
    };


}
