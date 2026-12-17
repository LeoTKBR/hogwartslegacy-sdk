#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERootMotionFinishVelocityMode : uint8
    {
        MaintainLastRootMotionVelocity,
        SetVelocity,
        ClampVelocity,
    };
}
