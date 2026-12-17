#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/NameProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_NameReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UName_SceneRigStageParameter : public WSDK::UNameProvider
    {
    public:
        // Properties.
        FSceneRigStage_NameReference Reference{}; // 0x28

        // Functions.
    };


}
