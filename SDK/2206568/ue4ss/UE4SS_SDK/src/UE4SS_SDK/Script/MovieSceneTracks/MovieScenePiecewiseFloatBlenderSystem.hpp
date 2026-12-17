#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneBlenderSystem.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScenePiecewiseFloatBlenderSystem : public WSDK::UMovieSceneBlenderSystem
    {
    public:
        // Properties.
        uint8 padding_1[0xC0]{}; // 0x68

        // Functions.
    };


}
