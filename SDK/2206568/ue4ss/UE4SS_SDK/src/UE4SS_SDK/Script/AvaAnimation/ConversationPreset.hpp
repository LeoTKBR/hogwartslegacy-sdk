#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Conversation_AvatarSettings.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/Conversation_InteractionActorSettings.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationPreset
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xD8;
        }

        FConversationPreset& operator=(const FConversationPreset& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FString DisplayName{}; // 0x8
        FString Description{}; // 0x18
        bool DefaultPresetTalkTo{}; // 0x28
        bool DefaultPresetForced{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A
        FGameplayTagContainer SceneRigTags{}; // 0x30
        FGameplayTagContainer CameraTags{}; // 0x50
        FConversation_InteractionActorSettings InteractionActorSettings{}; // 0x70
        FConversation_AvatarSettings AvatarSettings{}; // 0x98

        // Functions.
    };


}
