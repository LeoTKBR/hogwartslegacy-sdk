#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNWizardingWorldLinkAttributeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FWBPNWizardingWorldLinkAttributeData& operator=(const FWBPNWizardingWorldLinkAttributeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_keyname{}; // 0x0
        FString m_value{}; // 0x10
        FString m_iss{}; // 0x20
        FString m_issuerKeynameHash{}; // 0x30

        // Functions.
    };


}
