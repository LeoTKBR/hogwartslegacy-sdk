#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/IpNetDriver.hpp>

namespace WSDK
{
    // Super Size: 0x7D0
    // Size: 0x7D8 (unaligned: 0x7D8, alignment: 0x8)
    class RC_UE4SS_SDK_API USteamNetDriver : public WSDK::UIpNetDriver
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x7D0

        // Functions.
    };


}
