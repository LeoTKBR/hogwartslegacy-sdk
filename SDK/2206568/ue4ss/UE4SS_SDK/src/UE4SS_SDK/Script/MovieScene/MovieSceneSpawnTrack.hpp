#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSpawnTrack : public WSDK::UMovieSceneTrack
    {
    public:
        // Properties.
        TArray<UMovieSceneSection*> Sections{}; // 0x90
        FGuid ObjectGuid{}; // 0xA0

        // Functions.
    };


}
