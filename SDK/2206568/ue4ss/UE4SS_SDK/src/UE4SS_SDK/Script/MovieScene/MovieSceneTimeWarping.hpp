#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneTimeWarping
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMovieSceneTimeWarping& operator=(const FMovieSceneTimeWarping& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber Start{}; // 0x0
        FFrameNumber End{}; // 0x4

        // Functions.
    };


}
