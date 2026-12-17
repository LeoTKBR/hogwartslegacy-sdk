#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/CameraActionTransitionSettings.hpp>
#include <UE4SS_SDK/Script/SceneRig/EManagedCameraPriority.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneAction_CameraResetType.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UActorProvider;
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Camera : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        EManagedCameraPriority Priority{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89
        UActorProvider* Camera{}; // 0x90
        FCameraActionTransitionSettings TransitionInSettings{}; // 0x98
        FCameraActionTransitionSettings TransitionOutSettings{}; // 0xC8
        bool bCameraTransitionOutDelayed{}; // 0xF8
        uint8 padding_2[0x7]{}; // 0xF9
        UActorProvider* InitialCamera{}; // 0x100
        UActorProvider* FinalCamera{}; // 0x108
        UFloatProvider* BlendTime{}; // 0x110
        UFloatProvider* BlendTimeIntoGameCamera{}; // 0x118
        bool bLazyBlendIntoGameCamera{}; // 0x120
        ESceneAction_CameraResetType GameCameraResetType{}; // 0x121
        uint8 padding_3[0x6]{}; // 0x122
        UTransformProvider* GameCameraLookAtLocation{}; // 0x128

        // Functions.
    };


}
