#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNAgeCategory.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAvatarDetails.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNGameLink.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNThirdPartyLink.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNAccount
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x238;
        }

        FWBPNAccount& operator=(const FWBPNAccount& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_id{}; // 0x0
        FDateTime m_createdAt{}; // 0x10
        FDateTime m_updatedAt{}; // 0x18
        FString m_publicId{}; // 0x20
        bool m_isComplete{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        FString m_username{}; // 0x38
        FString m_locale{}; // 0x48
        FWBPNAvatarDetails m_avatar{}; // 0x58
        FDateTime m_lastLogin{}; // 0x78
        EWBPNAgeCategory m_ageCategory{}; // 0x80
        uint8 padding_2[0x7]{}; // 0x81
        FWBPNThirdPartyLink m_wizardingWorldLink{}; // 0x88
        FWBPNThirdPartyLink m_curseForgeLink{}; // 0xB8
        TMap<FString, FWBPNGameLink> m_gameLinks{}; // 0xE8
        FWBPNGameLink m_myGameLink{}; // 0x138
        FString m_email{}; // 0x228

        // Functions.
    };


}
