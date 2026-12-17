#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_InvestigateState
    {
        None,
        Start,
        Move,
        Investigate,
        Stop,
        DrawWeapon,
        Pause,
    };
}
