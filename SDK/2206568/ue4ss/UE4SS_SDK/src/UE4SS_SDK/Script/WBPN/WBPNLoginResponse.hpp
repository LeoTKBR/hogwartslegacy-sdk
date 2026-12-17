#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWBPNLoginResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2F0;
        }

        FWBPNLoginResponse& operator=(const FWBPNLoginResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString m_accessToken{}; // 0x0
        int32 m_expiresIn{}; // 0x10
        bool m_mfaRequired{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FString m_refreshToken{}; // 0x18
        int32 m_refreshExpiresIn{}; // 0x28
        uint8 padding_2[0x2C4]{}; // 0x2C

        // Functions.
    };


}
