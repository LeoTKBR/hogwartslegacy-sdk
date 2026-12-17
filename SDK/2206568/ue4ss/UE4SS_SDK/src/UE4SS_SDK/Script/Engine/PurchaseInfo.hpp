#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPurchaseInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPurchaseInfo& operator=(const FPurchaseInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Identifier{}; // 0x0
        FString DisplayName{}; // 0x10
        FString DisplayDescription{}; // 0x20
        FString DisplayPrice{}; // 0x30

        // Functions.
    };


}
