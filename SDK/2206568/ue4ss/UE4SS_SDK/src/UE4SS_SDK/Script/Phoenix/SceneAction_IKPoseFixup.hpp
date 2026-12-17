#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IKPoseFixupDefinition.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneAction_IKPoseFixup : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FIKPoseFixupDefinition Definition{}; // 0xA0

        // Functions.
    };


}
