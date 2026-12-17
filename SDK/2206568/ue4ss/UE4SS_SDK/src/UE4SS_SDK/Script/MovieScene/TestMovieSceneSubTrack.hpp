#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSubTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTestMovieSceneSubTrack : public WSDK::UMovieSceneSubTrack
    {
    public:
        // Properties.
        TArray<UMovieSceneSection*> SectionArray{}; // 0xA0

        // Functions.
    };


}
