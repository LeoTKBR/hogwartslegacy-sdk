#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventChannel.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventSectionBase.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEventTriggerSection : public WSDK::UMovieSceneEventSectionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieSceneEventChannel EventChannel{}; // 0xF0

        // Functions.
    };


}
