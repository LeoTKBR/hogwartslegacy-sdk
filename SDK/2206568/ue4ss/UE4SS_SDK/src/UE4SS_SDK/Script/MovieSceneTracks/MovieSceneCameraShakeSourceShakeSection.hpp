#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraShakeSectionData.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCameraShakeSourceShakeSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneCameraShakeSectionData ShakeData{}; // 0xE8

        // Functions.
    };


}
