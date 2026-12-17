#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceID.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationOperand
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FMovieSceneEvaluationOperand& operator=(const FMovieSceneEvaluationOperand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid ObjectBindingID{}; // 0x0
        FMovieSceneSequenceID SequenceID{}; // 0x10

        // Functions.
    };


}
