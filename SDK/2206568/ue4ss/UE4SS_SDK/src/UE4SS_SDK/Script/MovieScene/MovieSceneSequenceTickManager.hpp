#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSequenceActorPointers.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneEntitySystemLinker;

    // Super Size: 0x28
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneSequenceTickManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FMovieSceneSequenceActorPointers> SequenceActors{}; // 0x28
        UMovieSceneEntitySystemLinker* Linker{}; // 0x38
        uint8 padding_1[0x90]{}; // 0x40

        // Functions.
    };


}
