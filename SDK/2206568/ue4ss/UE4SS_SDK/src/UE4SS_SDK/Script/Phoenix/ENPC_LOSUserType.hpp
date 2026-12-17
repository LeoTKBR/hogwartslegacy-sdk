#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_LOSUserType
    {
        None,
        EnemyToTarget,
        AttackLocToTarget,
        Shuffle,
        Waypoint,
        Retreat,
        BackOnNav,
    };
}
