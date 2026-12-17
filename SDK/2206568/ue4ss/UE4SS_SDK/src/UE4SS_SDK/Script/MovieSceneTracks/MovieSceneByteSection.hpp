#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneByteChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneByteSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieSceneByteChannel ByteCurve{}; // 0xF0

        // Functions.
    };


}
