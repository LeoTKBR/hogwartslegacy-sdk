#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>

namespace WSDK
{
    class UMovieSceneAudioSection;

    // Super Size: 0x20
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneAudioSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMovieSceneAudioSectionTemplate& operator=(const FMovieSceneAudioSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMovieSceneAudioSection* AudioSection{}; // 0x20

        // Functions.
    };


}
