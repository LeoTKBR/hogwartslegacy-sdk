#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneFloatChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneVectorSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieSceneFloatChannel Curves[4]{}; // 0xF0
        int32 ChannelsUsed{}; // 0x370
        uint8 padding_2[0x4]{}; // 0x374

        // Functions.
    };


}
