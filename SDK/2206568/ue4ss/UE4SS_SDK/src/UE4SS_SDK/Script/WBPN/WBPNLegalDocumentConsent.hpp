#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/WBPN/EWBPNPlatform.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLegalDocumentConsent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWBPNLegalDocumentConsent& operator=(const FWBPNLegalDocumentConsent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EWBPNPlatform m_platform{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString m_documentId{}; // 0x8
        FDateTime m_createdAt{}; // 0x18
        FDateTime m_updatedAt{}; // 0x20

        // Functions.
    };


}
