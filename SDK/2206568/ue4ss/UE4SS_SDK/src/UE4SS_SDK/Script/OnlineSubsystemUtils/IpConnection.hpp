#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NetConnection.hpp>

namespace WSDK
{
    // Super Size: 0x1BA8
    // Size: 0x1C48 (unaligned: 0x1C48, alignment: 0x8)
    class RC_UE4SS_SDK_API UIpConnection : public WSDK::UNetConnection
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x1BA8
        float SocketErrorDisconnectDelay{}; // 0x1BF8
        uint8 padding_2[0x4C]{}; // 0x1BFC

        // Functions.
    };


}
