#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneStringChannel.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneStringSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneStringChannel StringCurve{}; // 0xE8

        // Functions.
    };


}
