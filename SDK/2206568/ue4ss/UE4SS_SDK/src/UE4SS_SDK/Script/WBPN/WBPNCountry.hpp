#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNLocalizedField.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNTerritory.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNCountry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x110;
        }

        FWBPNCountry& operator=(const FWBPNCountry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_code{}; // 0x0
        FString m_name{}; // 0x10
        FWBPNLocalizedField m_localeName{}; // 0x20
        TMap<FString, FString> m_region{}; // 0xA0
        bool m_embargoed{}; // 0xF0
        uint8 padding_1[0x3]{}; // 0xF1
        int32 m_childAgeGate{}; // 0xF4
        int32 m_adultAgeGate{}; // 0xF8
        uint8 padding_2[0x4]{}; // 0xFC
        TArray<FWBPNTerritory> m_territories{}; // 0x100

        // Functions.
    };


}
