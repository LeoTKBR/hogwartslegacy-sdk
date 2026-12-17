#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECameraStackSplineType : uint8
    {
        LookAheadSpline,
        RailCameraSpline,
        RailTargetSpline,
        None,
    };
}
