#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UNetDriver;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeacon : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        float BeaconConnectionInitialTimeout{}; // 0x250
        float BeaconConnectionTimeout{}; // 0x254
        UNetDriver* NetDriver{}; // 0x258
        uint8 padding_2[0x18]{}; // 0x260

        // Functions.
    };


}
