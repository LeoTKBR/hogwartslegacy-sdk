#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEvent.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventSectionBase.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEventRepeaterSection : public WSDK::UMovieSceneEventSectionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xE8
        FMovieSceneEvent Event{}; // 0xF0

        // Functions.
    };


}
