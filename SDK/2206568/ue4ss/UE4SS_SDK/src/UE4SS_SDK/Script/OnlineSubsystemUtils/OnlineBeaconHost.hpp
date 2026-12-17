#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeacon.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AOnlineBeaconClient;

    // Super Size: 0x278
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeaconHost : public WSDK::AOnlineBeacon
    {
    public:
        // Properties.
        int32 ListenPort{}; // 0x278
        uint8 padding_1[0x4]{}; // 0x27C
        TArray<AOnlineBeaconClient*> ClientActors{}; // 0x280
        uint8 padding_2[0xA0]{}; // 0x290

        // Functions.
    };


}
