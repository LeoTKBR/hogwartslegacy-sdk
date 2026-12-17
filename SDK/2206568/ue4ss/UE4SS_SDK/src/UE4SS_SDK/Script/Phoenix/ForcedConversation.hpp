#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FForcedConversation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FForcedConversation& operator=(const FForcedConversation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* Initiator{}; // 0x0
        FName ConversationID{}; // 0x8

        // Functions.
    };


}
