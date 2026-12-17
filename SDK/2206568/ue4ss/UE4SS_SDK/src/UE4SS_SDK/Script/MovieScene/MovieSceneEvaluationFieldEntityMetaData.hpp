#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/ESectionEvaluationFlags.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneEvaluationFieldEntityMetaData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMovieSceneEvaluationFieldEntityMetaData& operator=(const FMovieSceneEvaluationFieldEntityMetaData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString OverrideBoundPropertyPath{}; // 0x0
        FFrameNumber ForcedTime{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        ESectionEvaluationFlags flags{}; // 0x18
        uint8 bEvaluateInSequencePreRoll : 1{}; // 0x19 (0x1)
        uint8 bEvaluateInSequencePostRoll : 1{}; // 0x19 (0x2)
        uint8 padding_2[0x6]{}; // 0x1A

        // Functions.
    };


}
