#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblNpcReactPopupTaskType : uint8
    {
        ReactionInitialVelocity,
        ReactionInitialDirection,
        DirectionToInstigator,
        ImpactDirection,
        DirectionToTargetActor,
    };
}
