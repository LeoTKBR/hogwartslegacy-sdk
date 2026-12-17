#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERagdollCOMRotationDrivingMode : uint8
    {
        NoDriving,
        DriveToCapsuleRotation,
        DriveToKeepUpright,
    };
}
