#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timecode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneTimecodeSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMovieSceneTimecodeSource& operator=(const FMovieSceneTimecodeSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTimecode Timecode{}; // 0x0
        FFrameNumber DeltaFrame{}; // 0x14

        // Functions.
    };


}
