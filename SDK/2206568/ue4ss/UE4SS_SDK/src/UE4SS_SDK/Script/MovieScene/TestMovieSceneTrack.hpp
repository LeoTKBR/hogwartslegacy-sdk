#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTestMovieSceneTrack : public WSDK::UMovieSceneTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x90
        bool bHighPassFilter{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99
        TArray<UMovieSceneSection*> SectionArray{}; // 0xA0

        // Functions.
    };


}
