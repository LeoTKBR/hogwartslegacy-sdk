#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FProbeLightingToneMapParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FProbeLightingToneMapParameters& operator=(const FProbeLightingToneMapParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ProbeToneMapAmount{}; // 0x0
        float ProbeToneMapMinIntensity{}; // 0x4
        float ProbeToneMapMaxEV{}; // 0x8

        // Functions.
    };


}
