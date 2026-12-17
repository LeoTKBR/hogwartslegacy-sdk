#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptChoice.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigScriptNode_Choices : public WSDK::USceneRigScriptNode
    {
    public:
        // Properties.
        TArray<FSceneRigScriptChoice> Choices{}; // 0x40
        int32 CurrentChoice{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
