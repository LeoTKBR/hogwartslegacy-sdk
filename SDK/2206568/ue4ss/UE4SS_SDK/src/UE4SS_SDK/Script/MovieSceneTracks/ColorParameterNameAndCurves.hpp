#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    struct RC_UE4SS_SDK_API FColorParameterNameAndCurves
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x288;
        }

        FColorParameterNameAndCurves& operator=(const FColorParameterNameAndCurves& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParameterName{}; // 0x0
        FMovieSceneFloatChannel RedCurve{}; // 0x8
        FMovieSceneFloatChannel GreenCurve{}; // 0xA8
        FMovieSceneFloatChannel BlueCurve{}; // 0x148
        FMovieSceneFloatChannel AlphaCurve{}; // 0x1E8

        // Functions.
    };


}
