#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackThreatTracking
    {
        None,
        Windup,
        Fired,
        Parried,
        ParriedFired,
    };
}
