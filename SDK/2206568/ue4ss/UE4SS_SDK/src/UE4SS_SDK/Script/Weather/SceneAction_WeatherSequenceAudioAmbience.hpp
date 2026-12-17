#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceAudioAmbience : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        UAkAudioEvent* StartSoundFX{}; // 0x88
        UAkAudioEvent* EndSoundFX{}; // 0x90

        // Functions.
    };


}
