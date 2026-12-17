#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NetDriver.hpp>

namespace WSDK
{
    // Super Size: 0x760
    // Size: 0x770 (unaligned: 0x770, alignment: 0x8)
    class RC_UE4SS_SDK_API UWebSocketNetDriver : public WSDK::UNetDriver
    {
    public:
        // Properties.
        int32 WebSocketPort{}; // 0x760
        uint8 padding_1[0xC]{}; // 0x764

        // Functions.
    };


}
