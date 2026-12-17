#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationParams.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x628 (unaligned: 0x628, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigAnimationSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FSceneRigAnimationParams Params{}; // 0xE8

        // Functions.
    };


}
