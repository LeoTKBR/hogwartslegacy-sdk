#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetailsDiscount.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetailsPlatformData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPremiumDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FPremiumDetails& operator=(const FPremiumDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool isPremium{}; // 0x0
        bool isFreemium{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float tierPrice{}; // 0x4
        FString CurrencySymbol{}; // 0x8
        FPremiumDetailsPlatformData platformData{}; // 0x18
        FPremiumDetailsDiscount discountData{}; // 0x28

        // Functions.
    };


}
