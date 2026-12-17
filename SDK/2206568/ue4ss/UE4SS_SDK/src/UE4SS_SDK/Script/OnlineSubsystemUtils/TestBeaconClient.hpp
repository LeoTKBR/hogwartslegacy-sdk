#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeaconClient.hpp>

namespace WSDK
{
    // Super Size: 0x2D8
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ATestBeaconClient : public WSDK::AOnlineBeaconClient
    {
    public:
        // Properties.

        // Functions.
        void ServerPong()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.TestBeaconClient:ServerPong", 0)
            UE_CALL_FUNCTION()
        }
        void ClientPing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.TestBeaconClient:ClientPing", 0)
            UE_CALL_FUNCTION()
        }
    };


}
