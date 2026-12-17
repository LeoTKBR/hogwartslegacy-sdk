#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumberRange.hpp>
#include <UE4SS_SDK/Script/MovieScene/ESectionEvaluationFlags.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneTrackEvaluationFieldEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneTrackEvaluationFieldEntry& operator=(const FMovieSceneTrackEvaluationFieldEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMovieSceneSection* Section{}; // 0x0
        FFrameNumberRange Range{}; // 0x8
        FFrameNumber ForcedTime{}; // 0x18
        ESectionEvaluationFlags flags{}; // 0x1C
        uint8 padding_1[0x1]{}; // 0x1D
        int16 LegacySortOrder{}; // 0x1E

        // Functions.
    };


}
