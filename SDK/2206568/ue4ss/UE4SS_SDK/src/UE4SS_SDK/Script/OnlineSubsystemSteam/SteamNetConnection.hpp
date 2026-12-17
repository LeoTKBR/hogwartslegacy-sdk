#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/IpConnection.hpp>

namespace WSDK
{
    // Super Size: 0x1C48
    // Size: 0x1C50 (unaligned: 0x1C50, alignment: 0x8)
    class RC_UE4SS_SDK_API USteamNetConnection : public WSDK::UIpConnection
    {
    public:
        // Properties.
        bool bIsPassthrough{}; // 0x1C48
        uint8 padding_1[0x7]{}; // 0x1C49

        // Functions.
    };


}
