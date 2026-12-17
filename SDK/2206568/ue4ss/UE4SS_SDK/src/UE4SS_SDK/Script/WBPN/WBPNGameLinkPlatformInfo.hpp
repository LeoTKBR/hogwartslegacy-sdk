#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNGameLinkPlatformInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FWBPNGameLinkPlatformInfo& operator=(const FWBPNGameLinkPlatformInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime m_accessTime{}; // 0x0

        // Functions.
    };


}
