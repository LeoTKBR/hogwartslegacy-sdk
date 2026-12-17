#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackThreatType
    {
        None,
        Melee,
        Munition,
        Weapon,
        Ranged,
        Buf,
        Spawn,
        Custom,
        Ballistic,
        RunTo,
    };
}
