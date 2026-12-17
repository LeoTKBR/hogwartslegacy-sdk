#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERagdollCOMLocationDrivingMode : uint8
    {
        NoDriving,
        DriveToCapsuleLocation,
        DriveToCapsuleHeight,
        DriveToCapsuleLocationAndKeepMoving,
        DriveToCapsuleHorizontalLocation,
        DampVelocity,
    };
}
