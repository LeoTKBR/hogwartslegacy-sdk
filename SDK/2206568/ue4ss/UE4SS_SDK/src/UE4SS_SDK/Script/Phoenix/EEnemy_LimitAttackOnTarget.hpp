#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_LimitAttackOnTarget : uint8
    {
        None,
        AttackStart,
        WindowStart,
        ReleaseStart,
        RunToStart,
    };
}
