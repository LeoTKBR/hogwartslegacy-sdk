#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversationLayeredAnimationWeightEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FConversationLayeredAnimationWeightEntry& operator=(const FConversationLayeredAnimationWeightEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FString DisplayName{}; // 0x8
        FString Description{}; // 0x18
        UFloatProvider* Provider{}; // 0x28

        // Functions.
    };


}
