#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEntitySystemGraph.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x4F0 (unaligned: 0x4F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieSceneEntitySystemLinker : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x270]{}; // 0x28
        FMovieSceneEntitySystemGraph SystemGraph{}; // 0x298
        uint8 padding_2[0x120]{}; // 0x3D0

        // Functions.
    };


}
