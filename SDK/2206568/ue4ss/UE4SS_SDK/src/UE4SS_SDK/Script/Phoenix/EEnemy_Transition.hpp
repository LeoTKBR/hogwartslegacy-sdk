#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_Transition
    {
        None,
        LosingTarget,
        StoreActiveWeapon,
        Wander,
        Stationary,
        KilledTarget,
    };
}
