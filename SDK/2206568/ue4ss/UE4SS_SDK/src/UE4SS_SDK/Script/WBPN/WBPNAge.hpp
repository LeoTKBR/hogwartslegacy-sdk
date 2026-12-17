#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNAgeType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNAge
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWBPNAge& operator=(const FWBPNAge& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EWBPNAgeType m_ageType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString m_ageValue{}; // 0x8

        // Functions.
    };


}
