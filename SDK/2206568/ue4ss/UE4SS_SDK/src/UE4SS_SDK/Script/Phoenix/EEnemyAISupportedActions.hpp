#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemyAISupportedActions
    {
        React,
        Spawn,
        Attack,
        BecomeAware,
        LoseAware,
        ActivateStoredWeapon,
        StoreActiveWeapon,
        PickupWeaponFloor,
        PickupWeaponWall,
        DodgeLeft,
        DodgeRight,
        Disappear,
        Reappear,
        Taunt,
        FleeExit,
        InvestigateAlert,
    };
}
