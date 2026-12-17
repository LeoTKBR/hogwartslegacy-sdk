#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProbeContactShadowsParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FProbeContactShadowsParameters& operator=(const FProbeContactShadowsParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ProbeContactShadowsMinValue{}; // 0x0
        float ProbeContactShadowsLength{}; // 0x4
        float ProbeContactShadowsConeAngle{}; // 0x8
        float ProbeContactShadowsFalloffExponent{}; // 0xC
        float ProbeContactShadowsDepthTolerance{}; // 0x10

        // Functions.
    };


}
