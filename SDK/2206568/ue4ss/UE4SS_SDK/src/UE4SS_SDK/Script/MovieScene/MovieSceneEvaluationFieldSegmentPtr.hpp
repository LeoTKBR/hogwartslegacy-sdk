#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationFieldTrackPtr.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSegmentIdentifier.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationFieldSegmentPtr : public WSDK::FMovieSceneEvaluationFieldTrackPtr
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMovieSceneEvaluationFieldSegmentPtr& operator=(const FMovieSceneEvaluationFieldSegmentPtr& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneSegmentIdentifier SegmentID{}; // 0x8

        // Functions.
    };


}
