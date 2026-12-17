#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackResetType.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PlayerReset : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UTransformProvider* TeleportTransform{}; // 0x88
        ECameraStackResetType CameraResetType{}; // 0x90
        uint8 padding_1[0x7]{}; // 0x91
        UTransformProvider* CameraResetLookAtLocation{}; // 0x98

        // Functions.
    };


}
