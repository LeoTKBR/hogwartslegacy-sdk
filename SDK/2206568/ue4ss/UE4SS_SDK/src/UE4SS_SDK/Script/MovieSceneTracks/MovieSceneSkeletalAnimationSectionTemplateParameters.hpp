#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneSkeletalAnimationParams.hpp>

namespace WSDK
{
    // Super Size: 0xD8
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneSkeletalAnimationSectionTemplateParameters : public WSDK::FMovieSceneSkeletalAnimationParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FMovieSceneSkeletalAnimationSectionTemplateParameters& operator=(const FMovieSceneSkeletalAnimationSectionTemplateParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber SectionStartTime{}; // 0xD8
        FFrameNumber SectionEndTime{}; // 0xDC

        // Functions.
    };


}
