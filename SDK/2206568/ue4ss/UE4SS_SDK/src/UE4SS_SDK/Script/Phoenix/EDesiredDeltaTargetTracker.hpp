#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EDesiredDeltaTargetTracker
    {
        enum Type
        {
            DesiredDirection,
            LastDesiredDirection,
            Facing,
            LookAt,
            AimAt,
            StrafeDirection,
            VelocityDirection,
            BufferedDesiredDirection,
        };
    }
}
