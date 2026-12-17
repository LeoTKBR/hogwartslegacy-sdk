#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertySectionTemplate.hpp>

namespace WSDK
{
    class UMediaSource;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneMediaPlayerPropertySectionTemplate : public WSDK::FMovieScenePropertySectionTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMovieSceneMediaPlayerPropertySectionTemplate& operator=(const FMovieSceneMediaPlayerPropertySectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMediaSource* MediaSource{}; // 0x38
        FFrameNumber SectionStartFrame{}; // 0x40
        bool bLoop{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
