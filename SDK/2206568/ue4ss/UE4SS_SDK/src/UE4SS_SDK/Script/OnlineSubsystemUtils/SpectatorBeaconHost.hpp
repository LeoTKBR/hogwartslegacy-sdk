#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeaconHostObject.hpp>

namespace WSDK
{
    class USpectatorBeaconState;

    // Super Size: 0x270
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpectatorBeaconHost : public WSDK::AOnlineBeaconHostObject
    {
    public:
        // Properties.
        USpectatorBeaconState* State{}; // 0x270
        uint8 padding_1[0x60]{}; // 0x278
        bool bLogoutOnSessionTimeout{}; // 0x2D8
        uint8 padding_2[0x3]{}; // 0x2D9
        float SessionTimeoutSecs{}; // 0x2DC
        float TravelSessionTimeoutSecs{}; // 0x2E0
        uint8 padding_3[0x4]{}; // 0x2E4

        // Functions.
    };


}
