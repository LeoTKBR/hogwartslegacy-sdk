#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>

namespace WSDK
{
    class UGroomCache;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneGroomCacheParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneGroomCacheParams& operator=(const FMovieSceneGroomCacheParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UGroomCache* GroomCache{}; // 0x0
        FFrameNumber FirstLoopStartFrameOffset{}; // 0x8
        FFrameNumber StartFrameOffset{}; // 0xC
        FFrameNumber EndFrameOffset{}; // 0x10
        float PlayRate{}; // 0x14
        uint8 bReverse : 1{}; // 0x18 (0x1)
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
