#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneFadeSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneFloatChannel FloatCurve{}; // 0xE8
        FLinearColor FadeColor{}; // 0x188
        uint8 bFadeAudio : 1{}; // 0x198 (0x1)
        uint8 padding_1[0x7]{}; // 0x199

        // Functions.
    };


}
