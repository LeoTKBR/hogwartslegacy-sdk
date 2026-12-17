#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLastRenderedExposureUnreal
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLastRenderedExposureUnreal& operator=(const FLastRenderedExposureUnreal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AutoExposure{}; // 0x0
        float AverageViewLuminance{}; // 0x4
        float AverageLuminance{}; // 0x8
        float AverageBrightness{}; // 0xC

        // Functions.
    };


}
