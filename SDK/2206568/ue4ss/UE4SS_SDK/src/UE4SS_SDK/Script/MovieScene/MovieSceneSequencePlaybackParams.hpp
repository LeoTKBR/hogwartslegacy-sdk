#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameTime.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieScenePositionType.hpp>
#include <UE4SS_SDK/Script/MovieScene/EUpdatePositionMethod.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSequencePlaybackParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneSequencePlaybackParams& operator=(const FMovieSceneSequencePlaybackParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameTime Frame{}; // 0x0
        float Time{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FString MarkedFrame{}; // 0x10
        EMovieScenePositionType PositionType{}; // 0x20
        EUpdatePositionMethod UpdateMethod{}; // 0x21
        uint8 padding_2[0x6]{}; // 0x22

        // Functions.
    };


}
