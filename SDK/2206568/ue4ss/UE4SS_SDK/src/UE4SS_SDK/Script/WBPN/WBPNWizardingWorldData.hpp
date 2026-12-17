#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNWizardingWorldLinkedAccountData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNWizardingWorldData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FWBPNWizardingWorldData& operator=(const FWBPNWizardingWorldData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_sourceUserId{}; // 0x0
        FString m_Source{}; // 0x10
        FString m_issuer{}; // 0x20
        FString m_groupHash{}; // 0x30
        TArray<FWBPNWizardingWorldLinkedAccountData> m_linkedAccounts{}; // 0x40

        // Functions.
    };


}
