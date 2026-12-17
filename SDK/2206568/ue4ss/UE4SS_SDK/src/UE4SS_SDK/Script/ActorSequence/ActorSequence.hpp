#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorSequence/ActorSequenceObjectReferenceMap.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequence.hpp>

namespace WSDK
{
    class UMovieScene;

    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UActorSequence : public WSDK::UMovieSceneSequence
    {
    public:
        // Properties.
        UMovieScene* MovieScene{}; // 0x60
        FActorSequenceObjectReferenceMap ObjectReferences{}; // 0x68

        // Functions.
    };


}
