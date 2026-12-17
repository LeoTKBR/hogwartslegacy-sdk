#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNAgeCategory.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNPlatform.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNAgeInformation.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNGameLinkPlatformInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNGameLink
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FWBPNGameLink& operator=(const FWBPNGameLink& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_gameSlug{}; // 0x0
        FString m_id{}; // 0x10
        EWBPNPlatform m_lastSeenPlatform{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FDateTime m_lastGameLogin{}; // 0x28
        FDateTime m_lastAccessed{}; // 0x30
        FWBPNAgeInformation m_ageInformation{}; // 0x38
        EWBPNAgeCategory m_ageCategory{}; // 0x90
        uint8 padding_2[0x7]{}; // 0x91
        TMap<FString, FWBPNGameLinkPlatformInfo> m_allPlatforms{}; // 0x98
        bool m_isMyGameLink{}; // 0xE8
        uint8 padding_3[0x7]{}; // 0xE9

        // Functions.
    };


}
