#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NetConnection.hpp>

namespace WSDK
{
    class UNetConnection;

    // Super Size: 0x1BA8
    // Size: 0x1BB0 (unaligned: 0x1BB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UChildConnection : public WSDK::UNetConnection
    {
    public:
        // Properties.
        UNetConnection* Parent{}; // 0x1BA8

        // Functions.
    };


}
