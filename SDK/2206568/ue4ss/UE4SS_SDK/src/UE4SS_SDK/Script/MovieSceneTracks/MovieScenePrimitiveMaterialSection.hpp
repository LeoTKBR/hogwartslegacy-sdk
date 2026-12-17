#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneObjectPathChannel.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x1A8 (unaligned: 0x1A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMovieScenePrimitiveMaterialSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FMovieSceneObjectPathChannel MaterialChannel{}; // 0xE8

        // Functions.
    };


}
