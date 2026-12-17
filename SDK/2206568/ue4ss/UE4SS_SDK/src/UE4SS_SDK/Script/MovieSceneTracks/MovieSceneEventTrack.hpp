#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneNameableTrack.hpp>
#include <UE4SS_SDK/Script/MovieSceneTracks/EFireEventsAtPosition.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneSection;

    // Super Size: 0x90
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEventTrack : public WSDK::UMovieSceneNameableTrack
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x90
        uint8 bFireEventsWhenForwards : 1{}; // 0xA0 (0x1)
        uint8 bFireEventsWhenBackwards : 1{}; // 0xA0 (0x2)
        uint8 padding_2 : 1{}; // 0xA0 (0x4)
        uint8 padding_3 : 1{}; // 0xA0 (0x8)
        uint8 padding_4 : 1{}; // 0xA0 (0x10)
        uint8 padding_5 : 1{}; // 0xA0 (0x20)
        uint8 padding_6 : 1{}; // 0xA0 (0x40)
        uint8 padding_7 : 1{}; // 0xA0 (0x80)
        uint8 padding_8[0x3]{}; // 0xA1
        EFireEventsAtPosition EventPosition{}; // 0xA4
        uint8 padding_9[0x3]{}; // 0xA5
        TArray<UMovieSceneSection*> Sections{}; // 0xA8

        // Functions.
    };


}
