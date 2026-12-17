#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigCameraStackActor.hpp>

namespace WSDK
{
    class UAnimationComponent;

    // Super Size: 0xE50
    // Size: 0xE58 (unaligned: 0xE58, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SceneRigCameraStackActor_C : public WSDK::ASceneRigCameraStackActor
    {
    public:
        // Properties.
        UAnimationComponent* Animation{}; // 0xE50

        // Functions.
    };


}
