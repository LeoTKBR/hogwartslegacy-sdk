#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationGroupLUTIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMovieSceneEvaluationGroupLUTIndex& operator=(const FMovieSceneEvaluationGroupLUTIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumInitPtrs{}; // 0x0
        int32 NumEvalPtrs{}; // 0x4

        // Functions.
    };


}
