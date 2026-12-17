#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NetConnection.hpp>

namespace WSDK
{
    // Super Size: 0x1BA8
    // Size: 0x23A8 (unaligned: 0x23A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UReplayNetConnection : public WSDK::UNetConnection
    {
    public:
        // Properties.
        uint8 padding_1[0x800]{}; // 0x1BA8

        // Functions.
    };


}
