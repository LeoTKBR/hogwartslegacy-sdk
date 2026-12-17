#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntitySystem.hpp>

namespace WSDK
{
    class UMovieScenePropertyInstantiatorSystem;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScenePropertySystem : public WSDK::UMovieSceneEntitySystem
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x40
        UMovieScenePropertyInstantiatorSystem* InstantiatorSystem{}; // 0x48
        uint8 padding_2[0x8]{}; // 0x50

        // Functions.
    };


}
