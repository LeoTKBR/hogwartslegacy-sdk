#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AConversationActor;
    class AStoryGraphActor;
    class UStoryGraph_Conversation;

    // Super Size: 0x28
    // Size: 0x630 (unaligned: 0x630, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UConversationState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x2C8]{}; // 0x28
        AStoryGraphActor* LegacyConversationActor{}; // 0x2F0
        AConversationActor* OwnedConversationActor{}; // 0x2F8
        UStoryGraph_Conversation* CurrentConversation{}; // 0x300
        uint8 padding_2[0x328]{}; // 0x308

        // Functions.
    };


}
