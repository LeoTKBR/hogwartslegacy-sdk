#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNameProvider;
    class UStoryGraph_Conversation;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticVendorEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FStaticVendorEntry& operator=(const FStaticVendorEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CharacterID{}; // 0x0
        bool EnableBeacon{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        UStoryGraph_Conversation* VendorStoryGraph{}; // 0x18
        UNameProvider* ConversationPresetOverride{}; // 0x20

        // Functions.
    };


}
