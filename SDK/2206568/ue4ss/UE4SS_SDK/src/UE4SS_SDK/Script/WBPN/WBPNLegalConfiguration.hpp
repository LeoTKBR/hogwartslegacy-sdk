#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNLegalDocumentType.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNCountry.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNLegalLocalization.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLegalConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FWBPNLegalConfiguration& operator=(const FWBPNLegalConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FWBPNCountry> m_countries{}; // 0x0
        TArray<EWBPNLegalDocumentType> m_documentViewPriority{}; // 0x10
        FWBPNLegalLocalization m_localization{}; // 0x20

        // Functions.
    };


}
