#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FConversationEmotion
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FConversationEmotion& operator=(const FConversationEmotion& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EFacialEmotion Emotion{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float HoldTime{}; // 0x4

        // Functions.
    };


}
