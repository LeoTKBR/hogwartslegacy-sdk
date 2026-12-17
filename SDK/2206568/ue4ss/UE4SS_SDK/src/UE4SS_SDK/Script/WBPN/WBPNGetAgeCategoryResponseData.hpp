#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNAgeCategory.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNLocationData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNGetAgeCategoryResponseData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWBPNGetAgeCategoryResponseData& operator=(const FWBPNGetAgeCategoryResponseData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EWBPNAgeCategory m_ageCategory{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FWBPNLocationData m_location{}; // 0x8

        // Functions.
    };


}
