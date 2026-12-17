#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvaluationKey.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneOrderedEvaluationKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMovieSceneOrderedEvaluationKey& operator=(const FMovieSceneOrderedEvaluationKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneEvaluationKey Key{}; // 0x0
        uint16 SetupIndex{}; // 0xC
        uint16 TearDownIndex{}; // 0xE

        // Functions.
    };


}
