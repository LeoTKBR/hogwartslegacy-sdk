#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNLegalDocumentType.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNPlatform.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNLocalizedField.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLegalDocument
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C0;
        }

        FWBPNLegalDocument& operator=(const FWBPNLegalDocument& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_id{}; // 0x0
        TArray<FString> m_regions{}; // 0x10
        FDateTime m_effectiveAt{}; // 0x20
        FWBPNLocalizedField m_content{}; // 0x28
        FWBPNLocalizedField m_contentURL{}; // 0xA8
        FWBPNLocalizedField m_name{}; // 0x128
        EWBPNLegalDocumentType m_type{}; // 0x1A8
        EWBPNPlatform m_platform{}; // 0x1A9
        uint8 padding_1[0x6]{}; // 0x1AA
        FDateTime m_createdAt{}; // 0x1B0
        FDateTime m_updatedAt{}; // 0x1B8

        // Functions.
    };


}
