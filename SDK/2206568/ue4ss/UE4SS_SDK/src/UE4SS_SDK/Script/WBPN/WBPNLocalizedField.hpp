#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLocalizedField
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FWBPNLocalizedField& operator=(const FWBPNLocalizedField& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_default{}; // 0x0
        FString m_rendered{}; // 0x10
        FString m_slug{}; // 0x20
        TMap<FString, FString> m_localizations{}; // 0x30

        // Functions.
    };


}
