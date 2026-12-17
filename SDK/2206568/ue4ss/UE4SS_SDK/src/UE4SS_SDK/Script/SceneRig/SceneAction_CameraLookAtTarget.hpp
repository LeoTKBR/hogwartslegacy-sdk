#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackLookAtStrength.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UActorProvider;
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CameraLookAtTarget : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UTransformProvider* LookAtLocation{}; // 0x88
        bool UseAverageLocation{}; // 0x90
        uint8 padding_1[0x3]{}; // 0x91
        int32 AverageLocationBufferSize{}; // 0x94
        ECameraStackLookAtStrength LookAtStrength{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99
        UActorProvider* TriggerVolume{}; // 0xA0

        // Functions.
    };


}
