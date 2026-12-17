#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigCamera.hpp>

namespace WSDK
{
    class UAnimationComponent;
    class UCameraFixupComponent;

    // Super Size: 0x1310
    // Size: 0x1320 (unaligned: 0x1320, alignment: 0x10)
    class RC_UE4SS_SDK_API ADefault_Camera_C : public WSDK::ASceneRigCamera
    {
    public:
        // Properties.
        UCameraFixupComponent* CameraFixup{}; // 0x1310
        UAnimationComponent* Animation{}; // 0x1318

        // Functions.
    };


}
