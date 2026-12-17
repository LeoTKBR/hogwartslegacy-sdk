#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationGroup.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationMetaData.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFrameRange.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieSceneEvaluationField& operator=(const FMovieSceneEvaluationField& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FMovieSceneFrameRange> Ranges{}; // 0x0
        TArray<FMovieSceneEvaluationGroup> Groups{}; // 0x10
        TArray<FMovieSceneEvaluationMetaData> MetaData{}; // 0x20

        // Functions.
    };


}
