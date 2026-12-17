#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptBranch.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigScriptNode_Branch : public WSDK::USceneRigScriptNode
    {
    public:
        // Properties.
        TArray<FSceneRigScriptBranch> Branches{}; // 0x40
        int32 CurrentBranch{}; // 0x50
        bool HasMissmatchingInternalBranches{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55

        // Functions.
    };


}
