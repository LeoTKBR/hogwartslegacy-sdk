#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETrackingStatus : uint8
    {
        NotTracked,
        InertialOnly,
        Tracked,
    };
}
