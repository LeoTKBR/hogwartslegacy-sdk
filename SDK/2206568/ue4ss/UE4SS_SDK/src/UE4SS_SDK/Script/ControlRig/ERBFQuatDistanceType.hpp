#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERBFQuatDistanceType : uint8
    {
        Euclidean,
        ArcLength,
        SwingAngle,
        TwistAngle,
    };
}
