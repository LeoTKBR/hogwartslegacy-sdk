#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOnlineOfferStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FOnlineOfferStruct& operator=(const FOnlineOfferStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString OfferId{}; // 0x0
        FText Title{}; // 0x10
        FText Description{}; // 0x28
        FText LongDescription{}; // 0x40
        FText RegularPriceText{}; // 0x58
        int32 RegularPrice{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        FText PriceText{}; // 0x78
        int32 NumericPrice{}; // 0x90
        uint8 padding_2[0x4]{}; // 0x94
        FString CurrencyCode{}; // 0x98
        FDateTime ReleaseDate{}; // 0xA8
        FDateTime ExpirationDate{}; // 0xB0
        uint8 DiscountType{}; // 0xB8
        bool Purchasable{}; // 0xB9
        bool Owned{}; // 0xBA
        uint8 padding_3[0x5]{}; // 0xBB

        // Functions.
    };


}
