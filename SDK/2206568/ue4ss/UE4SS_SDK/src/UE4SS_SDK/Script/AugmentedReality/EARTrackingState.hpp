#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARTrackingState : uint8
    {
        Unknown,
        Tracking,
        NotTracking,
        StoppedTracking,
    };
}
