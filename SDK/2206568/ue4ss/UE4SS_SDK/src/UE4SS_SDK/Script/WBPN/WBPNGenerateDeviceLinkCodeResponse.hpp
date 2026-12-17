#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNGenerateDeviceLinkCodeResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FWBPNGenerateDeviceLinkCodeResponse& operator=(const FWBPNGenerateDeviceLinkCodeResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_url{}; // 0x0
        FString m_code{}; // 0x10
        float m_pollInterval{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FDateTime m_expiresAt{}; // 0x28

        // Functions.
    };


}
