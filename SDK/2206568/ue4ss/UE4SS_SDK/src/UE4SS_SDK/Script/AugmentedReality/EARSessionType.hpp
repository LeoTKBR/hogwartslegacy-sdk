#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARSessionType : uint8
    {
        None,
        Orientation,
        World,
        Face,
        Image,
        ObjectScanning,
        PoseTracking,
        GeoTracking,
    };
}
