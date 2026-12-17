#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNTerritory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FWBPNTerritory& operator=(const FWBPNTerritory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_code{}; // 0x0
        FString m_name{}; // 0x10
        int32 m_childAgeGate{}; // 0x20
        int32 m_adultAgeGate{}; // 0x24

        // Functions.
    };


}
