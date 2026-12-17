#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNameableTrack.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieScenePropertyBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScenePropertyTrack : public WSDK::UMovieSceneNameableTrack
    {
    public:
        // Properties.
        UMovieSceneSection* SectionToKey{}; // 0x90
        FMovieScenePropertyBinding PropertyBinding{}; // 0x98
        uint8 padding_1[0x4]{}; // 0xAC
        TArray<UMovieSceneSection*> Sections{}; // 0xB0

        // Functions.
    };


}
