#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_WeaponReleaseType : uint8
    {
        DisarmWeapon,
        DisarmShield,
        DropWeapon,
        DropShield,
        ThrowWeapon,
        ThrowTransientWeapon,
        DeathDisarmWeapon,
        DisarmWeaponForRecovery,
    };
}
