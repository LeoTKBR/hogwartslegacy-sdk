#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_WeaponRecoveryState
    {
        None,
        WaitForActionToStart,
        StartRecovery,
        MoveToLocation,
        PickupWeapon,
        FinalizeRecovery,
        Done,
    };
}
