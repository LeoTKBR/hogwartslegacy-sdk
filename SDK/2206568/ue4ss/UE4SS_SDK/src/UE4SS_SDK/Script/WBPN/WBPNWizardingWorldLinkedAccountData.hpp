#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNWizardingWorldLinkedAccountData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FWBPNWizardingWorldLinkedAccountData& operator=(const FWBPNWizardingWorldLinkedAccountData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_Source{}; // 0x0
        FString m_iss{}; // 0x10
        bool m_isParent{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FString m_groupHash{}; // 0x28
        FString m_groupLink{}; // 0x38

        // Functions.
    };


}
