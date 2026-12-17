#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>

namespace WSDK
{
    class UMediaPlayer;
    class UMediaSoundComponent;
    class UMediaSource;
    class UMediaTexture;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMovieSceneMediaSectionParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMovieSceneMediaSectionParams& operator=(const FMovieSceneMediaSectionParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMediaSoundComponent* MediaSoundComponent{}; // 0x0
        UMediaSource* MediaSource{}; // 0x8
        UMediaTexture* MediaTexture{}; // 0x10
        UMediaPlayer* MediaPlayer{}; // 0x18
        FFrameNumber SectionStartFrame{}; // 0x20
        FFrameNumber SectionEndFrame{}; // 0x24
        bool bLooping{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FFrameNumber StartFrameOffset{}; // 0x2C

        // Functions.
    };


}
