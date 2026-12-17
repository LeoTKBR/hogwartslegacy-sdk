#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequencePlaybackSettings.hpp>

namespace WSDK
{
    class UActorSequence;
    class UActorSequencePlayer;

    // Super Size: 0xD0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorSequenceComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMovieSceneSequencePlaybackSettings PlaybackSettings{}; // 0xD0
        uint8 padding_1[0x4]{}; // 0xE4
        UActorSequence* Sequence{}; // 0xE8
        UActorSequencePlayer* SequencePlayer{}; // 0xF0

        // Functions.
    };


}
