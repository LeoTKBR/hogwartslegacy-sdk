#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneParticleChannel.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneParticleSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneParticleChannel ParticleKeys{}; // 0xE8

        // Functions.
    };


}
