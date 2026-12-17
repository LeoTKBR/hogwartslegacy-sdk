#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/ESectionEvaluationFlags.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMovieSceneFieldEntry_ChildTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMovieSceneFieldEntry_ChildTemplate& operator=(const FMovieSceneFieldEntry_ChildTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint16 ChildIndex{}; // 0x0
        ESectionEvaluationFlags flags{}; // 0x2
        uint8 padding_1[0x1]{}; // 0x3
        FFrameNumber ForcedTime{}; // 0x4

        // Functions.
    };


}
