#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMounted_AIState
    {
        Stationary,
        MovingToPathNode,
        WaitingAtPathNode,
        FinishWaitingAtPathNode,
        MovingToSpline,
        FollowingSpline,
    };
}
