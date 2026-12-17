#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EARLineTraceChannels : uint8
    {
        None,
        FeaturePoint,
        GroundPlane,
        PlaneUsingExtent = 0x4,
        PlaneUsingBoundaryPolygon = 0x8,
    };
}
