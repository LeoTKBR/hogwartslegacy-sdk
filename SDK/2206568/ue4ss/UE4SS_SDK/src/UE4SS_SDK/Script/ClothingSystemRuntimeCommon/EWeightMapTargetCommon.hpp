#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeightMapTargetCommon : uint8
    {
        None,
        MaxDistance,
        BackstopDistance,
        BackstopRadius,
        AnimDriveStiffness,
        AnimDriveDamping,
    };
}
