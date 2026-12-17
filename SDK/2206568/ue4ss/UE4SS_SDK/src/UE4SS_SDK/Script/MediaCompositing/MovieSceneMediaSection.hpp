#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    class UMediaPlayer;
    class UMediaSoundComponent;
    class UMediaSource;
    class UMediaTexture;

    // Super Size: 0xE8
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneMediaSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        UMediaSource* MediaSource{}; // 0xE8
        bool bLooping{}; // 0xF0
        uint8 padding_1[0x3]{}; // 0xF1
        FFrameNumber StartFrameOffset{}; // 0xF4
        UMediaTexture* MediaTexture{}; // 0xF8
        UMediaSoundComponent* MediaSoundComponent{}; // 0x100
        bool bUseExternalMediaPlayer{}; // 0x108
        uint8 padding_2[0x7]{}; // 0x109
        UMediaPlayer* ExternalMediaPlayer{}; // 0x110

        // Functions.
    };


}
