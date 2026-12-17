#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLegalTrackingConsentResponseData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWBPNLegalTrackingConsentResponseData& operator=(const FWBPNLegalTrackingConsentResponseData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool m_allowPerformanceTracking{}; // 0x0
        bool m_allowFunctionalTracking{}; // 0x1
        bool m_allowTargetingTracking{}; // 0x2
        uint8 padding_1[0x5]{}; // 0x3
        FDateTime m_consentedAt{}; // 0x8
        FDateTime m_createdAt{}; // 0x10
        FDateTime m_updatedAt{}; // 0x18

        // Functions.
    };


}
