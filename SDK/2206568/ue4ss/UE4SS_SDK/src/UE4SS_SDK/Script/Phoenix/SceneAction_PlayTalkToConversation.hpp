#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStoryGraph_Conversation;

    // Super Size: 0xA0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PlayTalkToConversation : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FName CharacterID{}; // 0xA0
        UStoryGraph_Conversation* ConversationGraph{}; // 0xA8
        FTimeRigOutputSymbol ConversationStart{}; // 0xB0
        FTimeRigOutputSymbol ConversationEnd{}; // 0xC8

        // Functions.
    };


}
