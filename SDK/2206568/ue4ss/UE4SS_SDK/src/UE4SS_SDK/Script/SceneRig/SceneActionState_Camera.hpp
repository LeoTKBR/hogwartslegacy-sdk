#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_Camera : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x50
        AActor* CameraActor{}; // 0x58
        uint8 padding_2[0x8]{}; // 0x60

        // Functions.
    };


}
