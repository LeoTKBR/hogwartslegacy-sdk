#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ERootMotionModTurnAssistUseDirection
    {
        enum Type
        {
            FacingTarget_OR_DesiredDirection,
            FallLine,
            DesiredDirectionOnly,
            JumpStartVelocityOnly,
            FallLineWithinRange,
        };
    }
}
