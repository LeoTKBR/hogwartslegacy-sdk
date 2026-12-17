#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneCameraShakeSourceTriggerChannel.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneCameraShakeSourceTriggerSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneCameraShakeSourceTriggerChannel Channel{}; // 0xE8

        // Functions.
    };


}
