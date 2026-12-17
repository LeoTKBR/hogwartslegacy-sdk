#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationGroupLUTIndex.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFieldEntry_ChildTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFieldEntry_EvaluationTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieSceneEvaluationGroup& operator=(const FMovieSceneEvaluationGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMovieSceneEvaluationGroupLUTIndex> LUTIndices{}; // 0x0
        TArray<FMovieSceneFieldEntry_EvaluationTrack> TrackLUT{}; // 0x10
        TArray<FMovieSceneFieldEntry_ChildTemplate> SectionLUT{}; // 0x20

        // Functions.
    };


}
