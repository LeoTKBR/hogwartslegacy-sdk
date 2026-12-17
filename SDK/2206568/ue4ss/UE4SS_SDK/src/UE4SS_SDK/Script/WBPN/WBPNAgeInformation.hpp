#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAge.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNLocation.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNAgeInformation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FWBPNAgeInformation& operator=(const FWBPNAgeInformation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FWBPNLocation m_location{}; // 0x0
        FWBPNAge m_age{}; // 0x18
        FDateTime m_updatedAt{}; // 0x30
        FString m_country{}; // 0x38
        FString m_territory{}; // 0x48

        // Functions.
    };


}
