#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBehaviorState
    {
        Simulated,
        Restarting,
        Alive,
        Reacting_MoveToStation,
        Reacting_MoveToSpline,
        Reacting,
        Dormant,
        Paused,
        WalkToStation,
        WalkToSpline,
        RefreshSplineData,
        Spawning,
        Destroyed,
        RenderShutdown,
        FormGroup,
        Transferred,
    };
}
