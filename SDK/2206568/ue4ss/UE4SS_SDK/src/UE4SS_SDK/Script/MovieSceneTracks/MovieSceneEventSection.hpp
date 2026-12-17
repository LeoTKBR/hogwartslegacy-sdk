#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NameCurve.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/MovieSceneEventSectionData.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEventSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FNameCurve Events{}; // 0xE8
        FMovieSceneEventSectionData EventData{}; // 0x160

        // Functions.
    };


}
