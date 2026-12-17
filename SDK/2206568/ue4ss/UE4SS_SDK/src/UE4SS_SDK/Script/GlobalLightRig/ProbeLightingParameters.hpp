#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeContactShadowsParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingAdjustmentParameters.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ProbeLightingToneMapParameters.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProbeLightingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FProbeLightingParameters& operator=(const FProbeLightingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FProbeLightingAdjustmentParameters Adjustments{}; // 0x0
        FProbeLightingToneMapParameters ToneMap{}; // 0x10
        FProbeContactShadowsParameters ContactShadows{}; // 0x1C

        // Functions.
    };


}
