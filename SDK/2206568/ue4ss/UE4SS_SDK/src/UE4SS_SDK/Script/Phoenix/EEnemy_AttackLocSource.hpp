#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackLocSource : uint8
    {
        None,
        PieCut,
        Evade,
        Reposition,
        Close,
        SeekWeapon,
        Cover,
        Flee,
        Follow,
        Direct,
        InOut,
        Sidekick,
        Around,
        Retreat,
        SeekTarget,
        LeadPlayer,
        BackOnNav,
        TooClose,
        SwimToShore,
        Standby,
        Duel,
        Alert,
        Outside,
        Companion,
        Combat,
        RecoverWeapon,
        POI,
        Count,
    };
}
