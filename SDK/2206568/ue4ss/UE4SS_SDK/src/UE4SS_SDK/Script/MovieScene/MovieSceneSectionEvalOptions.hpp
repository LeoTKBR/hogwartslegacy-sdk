#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/EMovieSceneCompletionMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2 (unaligned: 0x2, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMovieSceneSectionEvalOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2;
        }

        FMovieSceneSectionEvalOptions& operator=(const FMovieSceneSectionEvalOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bCanEditCompletionMode{}; // 0x0
        EMovieSceneCompletionMode CompletionMode{}; // 0x1

        // Functions.
    };


}
