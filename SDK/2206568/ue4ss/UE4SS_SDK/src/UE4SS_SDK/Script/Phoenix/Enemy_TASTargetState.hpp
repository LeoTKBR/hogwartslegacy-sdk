#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class Enemy_TASTargetState
    {
        TrackingTarget,
        TrackingPlayer,
        LosingPlayer,
        NotTracking,
    };
}
