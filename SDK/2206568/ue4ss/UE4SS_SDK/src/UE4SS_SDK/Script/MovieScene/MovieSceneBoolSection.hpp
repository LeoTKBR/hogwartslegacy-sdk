#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneBoolChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneBoolSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        bool DefaultValue{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9
        FMovieSceneBoolChannel BoolCurve{}; // 0xF0

        // Functions.
    };


}
