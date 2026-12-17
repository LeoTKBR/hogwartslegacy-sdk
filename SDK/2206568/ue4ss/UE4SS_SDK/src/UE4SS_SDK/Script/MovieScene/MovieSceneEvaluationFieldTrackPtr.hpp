#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackIdentifier.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationFieldTrackPtr
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMovieSceneEvaluationFieldTrackPtr& operator=(const FMovieSceneEvaluationFieldTrackPtr& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneSequenceID SequenceID{}; // 0x0
        FMovieSceneTrackIdentifier TrackIdentifier{}; // 0x4

        // Functions.
    };


}
