#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetailsPlatformData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPremiumDetailsDiscount
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FPremiumDetailsDiscount& operator=(const FPremiumDetailsDiscount& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float discountPrice{}; // 0x0
        float percent{}; // 0x4
        FDateTime endDate{}; // 0x8
        FPremiumDetailsPlatformData platformData{}; // 0x10

        // Functions.
    };


}
