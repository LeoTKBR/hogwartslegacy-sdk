#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneSkeletalAnimationSectionTemplateParameters.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSkeletalAnimationSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FMovieSceneSkeletalAnimationSectionTemplate& operator=(const FMovieSceneSkeletalAnimationSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMovieSceneSkeletalAnimationSectionTemplateParameters Params{}; // 0x20

        // Functions.
    };


}
