#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntityInstantiatorSystem.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x1E8 (unaligned: 0x1E8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneInterrogatedPropertyInstantiatorSystem : public WSDK::UMovieSceneEntityInstantiatorSystem
    {
    public:
        // Properties.
        uint8 padding_1[0x1A8]{}; // 0x40

        // Functions.
    };


}
