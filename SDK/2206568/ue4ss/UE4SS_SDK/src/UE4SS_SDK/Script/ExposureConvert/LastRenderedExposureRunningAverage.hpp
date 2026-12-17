#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposure.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLastRenderedExposureRunningAverage
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLastRenderedExposureRunningAverage& operator=(const FLastRenderedExposureRunningAverage& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLastRenderedExposure Average{}; // 0x0
        int32 Samples{}; // 0x20
        int32 TotalSamples{}; // 0x24

        // Functions.
    };


}
