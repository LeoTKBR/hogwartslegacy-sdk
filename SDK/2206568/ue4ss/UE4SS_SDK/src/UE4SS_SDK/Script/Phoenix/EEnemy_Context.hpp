#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_Context
    {
        HighHealth,
        LowHealth,
        SuccessfulAttack,
        TargetDead,
        LowEnergy,
        TeammateSuccessfulAttack,
    };
}
