#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStarRenderingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FStarRenderingParameters& operator=(const FStarRenderingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float OverallRadiusMeters{}; // 0x0
        float StarSizeRatio{}; // 0x4
        float MinBrightnessSize{}; // 0x8
        float MaxBrightnessSize{}; // 0xC
        float OverallBrightness{}; // 0x10

        // Functions.
    };


}
