#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLastRenderedExposure
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLastRenderedExposure& operator=(const FLastRenderedExposure& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float AutoExposureEV100{}; // 0x0
        float AverageViewLuminanceEV100{}; // 0x4
        float AverageLuminanceEV100{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        int64 FrameNumber{}; // 0x10
        bool bValid{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
