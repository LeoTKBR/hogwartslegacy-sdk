#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/EAvaAudioDialogueConditionFailedLineHandling.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationOption
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FConversationOption& operator=(const FConversationOption& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Text_ID{}; // 0x0
        FString Icon_ID{}; // 0x10
        int32 MenuNode_ID{}; // 0x20
        bool Disabled{}; // 0x24
        EAvaAudioDialogueConditionFailedLineHandling Reason_Tooltip{}; // 0x25
        uint8 padding_1[0x2]{}; // 0x26
        FName ReasonName{}; // 0x28
        bool PreviouslyUsed{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31
        FString Conversation_ID{}; // 0x38

        // Functions.
    };


}
