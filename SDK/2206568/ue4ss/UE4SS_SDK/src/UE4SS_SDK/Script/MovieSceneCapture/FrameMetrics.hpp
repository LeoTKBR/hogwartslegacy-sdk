#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFrameMetrics
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FFrameMetrics& operator=(const FFrameMetrics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TotalElapsedTime{}; // 0x0
        float FrameDelta{}; // 0x4
        int32 FrameNumber{}; // 0x8
        int32 NumDroppedFrames{}; // 0xC

        // Functions.
    };


}
