#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/PlayerReservation.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPartyReservation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FPartyReservation& operator=(const FPartyReservation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TeamNum{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FUniqueNetIdRepl PartyLeader{}; // 0x8
        TArray<FPlayerReservation> PartyMembers{}; // 0x30
        TArray<FPlayerReservation> RemovedPartyMembers{}; // 0x40

        // Functions.
    };


}
