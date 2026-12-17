#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventPtrs.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneEvent& operator=(const FMovieSceneEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneEventPtrs Ptrs{}; // 0x0

        // Functions.
    };


}
