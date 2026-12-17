#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationFieldTrackPtr.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneFieldEntry_EvaluationTrack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMovieSceneFieldEntry_EvaluationTrack& operator=(const FMovieSceneFieldEntry_EvaluationTrack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneEvaluationFieldTrackPtr TrackPtr{}; // 0x0
        uint16 NumChildren{}; // 0x8
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
