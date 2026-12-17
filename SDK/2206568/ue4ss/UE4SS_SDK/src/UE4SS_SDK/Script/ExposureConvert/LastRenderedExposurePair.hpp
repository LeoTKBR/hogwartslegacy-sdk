#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposure.hpp>
#include <UE4SS_SDK/Script/ExposureConvert/LastRenderedExposureRunningAverage.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLastRenderedExposurePair
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FLastRenderedExposurePair& operator=(const FLastRenderedExposurePair& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLastRenderedExposure Current{}; // 0x0
        FLastRenderedExposure Filtered{}; // 0x20
        FLastRenderedExposureRunningAverage History{}; // 0x40

        // Functions.
    };


}
