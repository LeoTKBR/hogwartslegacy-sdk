#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECRSimConstraintType : uint8
    {
        Distance,
        DistanceFromA,
        DistanceFromB,
        Plane,
    };
}
