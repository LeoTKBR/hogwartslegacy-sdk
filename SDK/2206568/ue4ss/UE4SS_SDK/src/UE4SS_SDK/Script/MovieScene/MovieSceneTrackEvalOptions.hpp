#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FMovieSceneTrackEvalOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FMovieSceneTrackEvalOptions& operator=(const FMovieSceneTrackEvalOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bCanEvaluateNearestSection : 1{}; // 0x0 (0x1)
        uint8 bEvalNearestSection : 1{}; // 0x0 (0x2)
        uint8 bEvaluateInPreroll : 1{}; // 0x0 (0x4)
        uint8 bEvaluateInPostroll : 1{}; // 0x0 (0x8)
        uint8 bEvaluateNearestSection : 1{}; // 0x0 (0x10)
        uint8 padding_1[0x3]{}; // 0x1

        // Functions.
    };


}
