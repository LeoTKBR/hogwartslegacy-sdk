#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_ParryWindowState
    {
        None,
        PreStart,
        Active,
        Parry,
        Fired,
        Aborted,
    };
}
