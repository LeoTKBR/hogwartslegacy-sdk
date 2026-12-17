#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblNpcReactMoveToSpeedType : uint8
    {
        Custom,
        ReactionVelocityMagnitude,
        TimeCurve,
        DistancetoDestinationCurve,
        PositionCurve,
    };
}
