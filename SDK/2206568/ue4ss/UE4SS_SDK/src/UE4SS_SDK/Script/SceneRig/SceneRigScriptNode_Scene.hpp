#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptNode.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USceneRigScriptNode;

    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigScriptNode_Scene : public WSDK::USceneRigScriptNode
    {
    public:
        // Properties.
        FString SceneText{}; // 0x40
        USceneRigScriptNode* SceneScript{}; // 0x50

        // Functions.
    };


}
