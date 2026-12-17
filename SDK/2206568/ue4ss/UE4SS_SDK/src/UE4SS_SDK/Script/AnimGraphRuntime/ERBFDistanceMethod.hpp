#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERBFDistanceMethod : uint8
    {
        Euclidean,
        Quaternion,
        SwingAngle,
        TwistAngle,
        DefaultMethod,
    };
}
