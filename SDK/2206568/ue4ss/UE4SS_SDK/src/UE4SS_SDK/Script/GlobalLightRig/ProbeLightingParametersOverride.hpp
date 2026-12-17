#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeContactShadowsParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingAdjustmentParametersOverride.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingToneMapParametersOverride.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProbeLightingParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FProbeLightingParametersOverride& operator=(const FProbeLightingParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FProbeLightingAdjustmentParametersOverride Adjustments{}; // 0x0
        FProbeLightingToneMapParametersOverride ToneMap{}; // 0x14
        FProbeContactShadowsParametersOverride ContactShadows{}; // 0x24

        // Functions.
    };


}
