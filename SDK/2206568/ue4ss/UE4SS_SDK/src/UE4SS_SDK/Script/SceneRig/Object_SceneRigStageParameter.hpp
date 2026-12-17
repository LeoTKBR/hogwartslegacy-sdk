#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ObjectProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ObjectReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UObject_SceneRigStageParameter : public WSDK::UObjectProvider
    {
    public:
        // Properties.
        FSceneRigStage_ObjectReference Reference{}; // 0x28

        // Functions.
    };


}
