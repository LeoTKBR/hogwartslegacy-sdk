#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneSectionParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FMovieSceneSectionParameters& operator=(const FMovieSceneSectionParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber StartFrameOffset{}; // 0x0
        bool bCanLoop{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        FFrameNumber EndFrameOffset{}; // 0x8
        FFrameNumber FirstLoopStartFrameOffset{}; // 0xC
        float TimeScale{}; // 0x10
        int32 HierarchicalBias{}; // 0x14
        float StartOffset{}; // 0x18
        float PrerollTime{}; // 0x1C
        float PostrollTime{}; // 0x20

        // Functions.
    };


}
