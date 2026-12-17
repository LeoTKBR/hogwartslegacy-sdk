#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERagdollDriveAnimEnum : uint8
    {
        DriveHoldPriorLastPose,
        DriveKeepPrior,
        DriveToAnim,
        DriveToGetupPose,
    };
}
