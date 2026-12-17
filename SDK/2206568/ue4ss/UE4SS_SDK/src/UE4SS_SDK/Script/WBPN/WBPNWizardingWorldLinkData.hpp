#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNWizardingWorldLinkAttributeData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNWizardingWorldLinkData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FWBPNWizardingWorldLinkData& operator=(const FWBPNWizardingWorldLinkData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_Source{}; // 0x0
        FString m_iss{}; // 0x10
        FString m_groupHash{}; // 0x20
        FString m_groupLink{}; // 0x30
        TArray<FWBPNWizardingWorldLinkAttributeData> m_attributes{}; // 0x40

        // Functions.
    };


}
