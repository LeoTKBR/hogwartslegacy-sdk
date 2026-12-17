#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MovieScene/MovieSceneEvalTemplate.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigCameraParams.hpp>

namespace WSDK
{
    // Super Size: 0x20
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigCameraSectionTemplate : public WSDK::FMovieSceneEvalTemplate
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSceneRigCameraSectionTemplate& operator=(const FSceneRigCameraSectionTemplate& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigCameraParams Params{}; // 0x20
        uint8 padding_1[0x10]{}; // 0x38

        // Functions.
    };


}
