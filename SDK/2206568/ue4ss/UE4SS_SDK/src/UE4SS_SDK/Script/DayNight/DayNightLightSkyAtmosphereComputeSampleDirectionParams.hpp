#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightLightSkyAtmosphereComputeSampleDirectionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDayNightLightSkyAtmosphereComputeSampleDirectionParams& operator=(const FDayNightLightSkyAtmosphereComputeSampleDirectionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SampleOffsetAltitudeDegrees{}; // 0x0
        float MinimumSampleAltitudeDegrees{}; // 0x4
        float MaximumSampleAltitudeDegrees{}; // 0x8
        bool bMirrorLowerHemisphere{}; // 0xC
        bool bUseMinimumSampleAltitudeDegrees{}; // 0xD
        bool bUseMaximumSampleAltitudeDegrees{}; // 0xE
        uint8 padding_1[0x1]{}; // 0xF

        // Functions.
    };


}
