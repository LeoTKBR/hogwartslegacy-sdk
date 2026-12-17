#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNestedSequenceTransform.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTimeTransform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSequenceTransform
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneSequenceTransform& operator=(const FMovieSceneSequenceTransform& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneTimeTransform LinearTransform{}; // 0x0
        uint8 padding_1[0x4]{}; // 0xC
        TArray<FMovieSceneNestedSequenceTransform> NestedTransforms{}; // 0x10

        // Functions.
    };


}
