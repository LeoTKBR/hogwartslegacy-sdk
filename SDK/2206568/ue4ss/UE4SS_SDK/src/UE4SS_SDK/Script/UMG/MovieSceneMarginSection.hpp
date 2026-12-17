#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneMarginSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieSceneFloatChannel TopCurve{}; // 0xF0
        FMovieSceneFloatChannel LeftCurve{}; // 0x190
        FMovieSceneFloatChannel RightCurve{}; // 0x230
        FMovieSceneFloatChannel BottomCurve{}; // 0x2D0

        // Functions.
    };


}
