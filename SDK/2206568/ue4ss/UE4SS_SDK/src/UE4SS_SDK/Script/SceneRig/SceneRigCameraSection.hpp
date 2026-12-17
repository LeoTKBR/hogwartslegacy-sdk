#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneSection.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigCameraParams.hpp>

namespace WSDK
{
    // Super Size: 0xE8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigCameraSection : public WSDK::UMovieSceneSection
    {
    public:
        // Properties.
        FSceneRigCameraParams Params{}; // 0xE8

        // Functions.
    };


}
