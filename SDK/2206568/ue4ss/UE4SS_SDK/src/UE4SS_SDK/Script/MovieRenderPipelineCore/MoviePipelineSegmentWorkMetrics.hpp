#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMoviePipelineSegmentWorkMetrics
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMoviePipelineSegmentWorkMetrics& operator=(const FMoviePipelineSegmentWorkMetrics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString SegmentName{}; // 0x0
        int32 OutputFrameIndex{}; // 0x10
        int32 TotalOutputFrameCount{}; // 0x14
        int32 OutputSubSampleIndex{}; // 0x18
        int32 TotalSubSampleCount{}; // 0x1C
        int32 EngineWarmUpFrameIndex{}; // 0x20
        int32 TotalEngineWarmUpFrameCount{}; // 0x24

        // Functions.
    };


}
