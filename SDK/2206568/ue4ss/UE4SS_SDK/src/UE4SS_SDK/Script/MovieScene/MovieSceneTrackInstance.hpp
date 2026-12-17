#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneTrackInstanceInput.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMovieSceneEntitySystemLinker;
    class UObject;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneTrackInstance : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UObject* AnimatedObject{}; // 0x28
        bool bIsMasterTrackInstance{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        UMovieSceneEntitySystemLinker* Linker{}; // 0x38
        TArray<FMovieSceneTrackInstanceInput> Inputs{}; // 0x40

        // Functions.
    };


}
