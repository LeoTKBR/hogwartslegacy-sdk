#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    class ACameraStackLookAtTargetActor;

    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_CameraLookAtTarget : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        ACameraStackLookAtTargetActor* LookAtTargetActor{}; // 0x50
        uint8 padding_1[0x10]{}; // 0x58

        // Functions.
    };


}
