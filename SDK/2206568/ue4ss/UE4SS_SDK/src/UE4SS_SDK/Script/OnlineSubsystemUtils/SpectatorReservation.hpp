#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/UniqueNetIdRepl.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/PlayerReservation.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpectatorReservation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FSpectatorReservation& operator=(const FSpectatorReservation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FUniqueNetIdRepl SpectatorId{}; // 0x0
        FPlayerReservation Spectator{}; // 0x28

        // Functions.
    };


}
