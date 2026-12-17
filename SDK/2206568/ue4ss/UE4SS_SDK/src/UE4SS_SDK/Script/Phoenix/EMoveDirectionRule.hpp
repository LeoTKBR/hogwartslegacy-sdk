#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMoveDirectionRule
    {
        enum Type
        {
            ForwardVector,
            DesiredDirection,
            FacingTracker,
            ForwardVector_NEGATED,
            DesiredDirection_NEGATED,
            FacingTracker_NEGATED,
        };
    }
}
