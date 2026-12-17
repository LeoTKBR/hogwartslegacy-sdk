#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x170 (unaligned: 0x170, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FConversationRegistration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x170;
        }

        FConversationRegistration& operator=(const FConversationRegistration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x170]{}; // 0x0

        // Functions.
    };


}
