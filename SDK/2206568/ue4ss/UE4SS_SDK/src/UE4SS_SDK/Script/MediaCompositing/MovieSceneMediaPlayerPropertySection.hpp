#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    class UMediaSource;

    // Super Size: 0xE8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneMediaPlayerPropertySection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        UMediaSource* MediaSource{}; // 0xE8
        bool bLoop{}; // 0xF0
        uint8 padding_1[0x7]{}; // 0xF1

        // Functions.
    };


}
