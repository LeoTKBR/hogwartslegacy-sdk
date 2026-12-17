#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/WBPN/WBPNLocalizedField.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLegalLocalization
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FWBPNLegalLocalization& operator=(const FWBPNLegalLocalization& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_slug{}; // 0x0
        FString m_gameSlug{}; // 0x10
        TArray<FWBPNLocalizedField> m_strings{}; // 0x20

        // Functions.
    };


}
