#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneFadeSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FMovieSceneFadeSectionTemplate& operator=(const FMovieSceneFadeSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneFloatChannel FadeCurve{}; // 0x20
        FLinearColor FadeColor{}; // 0xC0
        uint8 bFadeAudio : 1{}; // 0xD0 (0x1)
        uint8 padding_1[0x7]{}; // 0xD1

        // Functions.
    };


}
