#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackResetType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CameraReset : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        ECameraStackResetType ResetType{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89
        UTransformProvider* ResetLookAtLocation{}; // 0x90
        FRotator FixedArmRotationValue{}; // 0x98
        FVector2D RotationOffset{}; // 0xA4
        uint8 padding_2[0x4]{}; // 0xAC

        // Functions.
    };


}
