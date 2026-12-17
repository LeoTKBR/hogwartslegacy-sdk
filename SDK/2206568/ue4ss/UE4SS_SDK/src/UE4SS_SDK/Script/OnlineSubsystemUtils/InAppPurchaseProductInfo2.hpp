#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FInAppPurchaseProductInfo2
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FInAppPurchaseProductInfo2& operator=(const FInAppPurchaseProductInfo2& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Identifier{}; // 0x0
        FString TransactionIdentifier{}; // 0x10
        FString DisplayName{}; // 0x20
        FString DisplayDescription{}; // 0x30
        FString DisplayPrice{}; // 0x40
        float RawPrice{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        FString CurrencyCode{}; // 0x58
        FString CurrencySymbol{}; // 0x68
        FString DecimalSeparator{}; // 0x78
        FString GroupingSeparator{}; // 0x88
        FString ReceiptData{}; // 0x98
        TMap<FString, FString> DynamicFields{}; // 0xA8

        // Functions.
    };


}
