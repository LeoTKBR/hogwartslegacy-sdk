#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRuleState.hpp>

namespace WSDK
{
    class USceneAction_Camera;
    class UStoryGraph_Conversation;

    // Super Size: 0x58
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRuleState_PickCamera : public WSDK::UDialogueLineRuleState
    {
    public:
        // Properties.
        USceneAction_Camera* LastCameraAction{}; // 0x58
        UStoryGraph_Conversation* CurrentConversation{}; // 0x60

        // Functions.
    };


}
