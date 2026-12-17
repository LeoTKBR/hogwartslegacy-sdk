#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NetConnection.hpp>

namespace WSDK
{
    // Super Size: 0x1BA8
    // Size: 0x1BB8 (unaligned: 0x1BB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWebSocketConnection : public WSDK::UNetConnection
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x1BA8

        // Functions.
    };


}
