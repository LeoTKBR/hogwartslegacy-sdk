#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTimeTransform.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTimeWarping.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneNestedSequenceTransform
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMovieSceneNestedSequenceTransform& operator=(const FMovieSceneNestedSequenceTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneTimeTransform LinearTransform{}; // 0x0
        FMovieSceneTimeWarping Warping{}; // 0xC

        // Functions.
    };


}
