#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackType : uint8
    {
        None,
        Ranged,
        Melee,
        Buf,
        Spawn,
        Custom,
        Ballistic,
        RunTo,
    };
}
