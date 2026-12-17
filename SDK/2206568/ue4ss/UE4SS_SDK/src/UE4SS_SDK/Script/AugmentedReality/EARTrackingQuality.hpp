#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARTrackingQuality : uint8
    {
        NotTracking,
        OrientationOnly,
        OrientationAndPosition,
    };
}
