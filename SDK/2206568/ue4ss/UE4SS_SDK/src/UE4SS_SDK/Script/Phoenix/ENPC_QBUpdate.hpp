#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_QBUpdate : uint8
    {
        PieCut,
        Direct,
        Close,
        Evade,
        Follow,
        InOut,
        SeekWeapon,
        Cover,
        Ticket,
        Reposition,
        Sidekick,
        TombProtector,
        Around,
        SeekTarget,
        BackOnNav,
        LeadPlayer,
        TooClose,
        SwimToShore,
        Standby,
        Duel,
        Alert,
        Companion,
        Combat,
        RecoverWeapon,
        POI,
    };
}
