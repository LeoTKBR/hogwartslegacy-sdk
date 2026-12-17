#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/EConversationType.hpp>

namespace WSDK
{
    class UStoryGraph_Conversation;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticConversationRegistration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FStaticConversationRegistration& operator=(const FStaticConversationRegistration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EConversationType ConversationType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FDialogueConversationReference ArticyConversation{}; // 0x8
        UStoryGraph_Conversation* StoryGraph{}; // 0x18
        bool EnsureVendorConversationWhenGreetingPlayed{}; // 0x20
        uint8 padding_2[0x7]{}; // 0x21

        // Functions.
    };


}
