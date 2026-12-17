#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPurchaseDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPurchaseDetails& operator=(const FPurchaseDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString productId{}; // 0x0
        FString transactionId{}; // 0x10

        // Functions.
    };


}
