#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CameraSetNamedTargetActor : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FName TargetName{}; // 0x88
        UActorProvider* TargetActor{}; // 0x90
        bool bForceResetCamera{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99

        // Functions.
    };


}
