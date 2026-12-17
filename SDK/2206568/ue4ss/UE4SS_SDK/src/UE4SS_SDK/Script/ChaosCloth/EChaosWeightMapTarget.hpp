#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EChaosWeightMapTarget
    {
        None,
        MaxDistance,
        BackstopDistance,
        BackstopRadius,
        AnimDriveStiffness,
        AnimDriveDamping,
        TetherStiffness,
    };
}
