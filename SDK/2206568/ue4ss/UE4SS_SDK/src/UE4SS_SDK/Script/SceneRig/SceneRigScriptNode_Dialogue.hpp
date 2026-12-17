#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDialogueScriptCommand;

    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigScriptNode_Dialogue : public WSDK::USceneRigScriptNode
    {
    public:
        // Properties.
        FName DialogueID{}; // 0x40
        FName CharacterID{}; // 0x48
        float TimeDelay{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        TArray<UDialogueScriptCommand*> Commands{}; // 0x58

        // Functions.
    };


}
