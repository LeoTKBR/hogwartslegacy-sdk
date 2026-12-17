#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOdcPathSmoothingPass
    {
        Original,
        FilterSignificantPoints,
        Extrude,
        AlignPointsOnSlopes,
        Smoothed,
    };
}
