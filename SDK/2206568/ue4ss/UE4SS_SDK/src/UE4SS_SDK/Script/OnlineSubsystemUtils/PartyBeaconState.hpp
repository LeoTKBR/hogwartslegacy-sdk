#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/PartyBeaconCrossplayPlatformMapping.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/PartyReservation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPartyBeaconState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName SessionName{}; // 0x28
        int32 NumConsumedReservations{}; // 0x30
        int32 MaxReservations{}; // 0x34
        int32 NumTeams{}; // 0x38
        int32 NumPlayersPerTeam{}; // 0x3C
        FName TeamAssignmentMethod{}; // 0x40
        int32 ReservedHostTeamNum{}; // 0x48
        int32 ForceTeamNum{}; // 0x4C
        bool bRestrictCrossConsole{}; // 0x50
        uint8 padding_1[0x7]{}; // 0x51
        TArray<FString> PlatformCrossplayRestrictions{}; // 0x58
        TArray<FPartyBeaconCrossplayPlatformMapping> PlatformTypeMapping{}; // 0x68
        bool bEnableRemovalRequests{}; // 0x78
        uint8 padding_2[0x7]{}; // 0x79
        TArray<FPartyReservation> Reservations{}; // 0x80
        uint8 padding_3[0x10]{}; // 0x90

        // Functions.
    };


}
