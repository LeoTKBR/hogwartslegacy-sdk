#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraMeshFacingMode : uint8
    {
        Default,
        Velocity,
        CameraPosition,
        CameraPlane,
    };
}
