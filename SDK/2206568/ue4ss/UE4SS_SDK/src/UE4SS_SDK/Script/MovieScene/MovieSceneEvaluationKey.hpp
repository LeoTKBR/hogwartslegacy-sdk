#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackIdentifier.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMovieSceneEvaluationKey& operator=(const FMovieSceneEvaluationKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneSequenceID SequenceID{}; // 0x0
        FMovieSceneTrackIdentifier TrackIdentifier{}; // 0x4
        uint32 SectionIndex{}; // 0x8

        // Functions.
    };


}
