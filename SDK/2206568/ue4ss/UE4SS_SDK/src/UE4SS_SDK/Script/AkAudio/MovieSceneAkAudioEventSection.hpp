#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAkAudioEvent;

    // Super Size: 0xE8
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneAkAudioEventSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0xE8
        UAkAudioEvent* Event{}; // 0x128
        bool RetriggerEvent{}; // 0x130
        uint8 padding_2[0x3]{}; // 0x131
        int32 ScrubTailLengthMs{}; // 0x134
        bool StopAtSectionEnd{}; // 0x138
        uint8 padding_3[0x7]{}; // 0x139
        FString EventName{}; // 0x140
        uint8 padding_4[0x20]{}; // 0x150
        float MaxSourceDuration{}; // 0x170
        uint8 padding_5[0x4]{}; // 0x174
        FString MaxDurationSourceID{}; // 0x178
        uint8 padding_6[0x48]{}; // 0x188

        // Functions.
    };


}
