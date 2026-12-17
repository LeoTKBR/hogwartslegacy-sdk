#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueConversationReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FDialogueConversationReference& operator=(const FDialogueConversationReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString EventID{}; // 0x0

        // Functions.
    };


}
