#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptNode.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigScriptNode_ChoicePreview : public WSDK::USceneRigScriptNode
    {
    public:
        // Properties.
        FName DialogueID{}; // 0x40
        FName CharacterID{}; // 0x48
        FString EnglishScriptText{}; // 0x50

        // Functions.
    };


}
