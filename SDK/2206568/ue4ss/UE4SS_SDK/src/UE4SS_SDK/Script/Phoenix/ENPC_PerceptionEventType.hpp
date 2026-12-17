#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_PerceptionEventType
    {
        None,
        Damage,
        Death,
        Sound,
        Engaged,
        Dead,
        StealthDeath,
        Collided,
        MunitionHit,
        MunitionFire,
        Footfall,
        CombatPlant,
    };
}
