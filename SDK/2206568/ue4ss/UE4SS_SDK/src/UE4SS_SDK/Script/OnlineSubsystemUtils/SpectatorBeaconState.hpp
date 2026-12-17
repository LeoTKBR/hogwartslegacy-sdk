#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/SpectatorReservation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USpectatorBeaconState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName SessionName{}; // 0x28
        int32 NumConsumedReservations{}; // 0x30
        int32 MaxReservations{}; // 0x34
        bool bRestrictCrossConsole{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        TArray<FSpectatorReservation> Reservations{}; // 0x40
        uint8 padding_2[0x10]{}; // 0x50

        // Functions.
    };


}
