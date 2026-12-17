#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDynamicMeshSculptBrushType : uint8
    {
        Move,
        PullKelvin,
        PullSharpKelvin,
        Smooth,
        Offset,
        SculptView,
        SculptMax,
        Inflate,
        ScaleKelvin,
        Pinch,
        TwistKelvin,
        Flatten,
        Plane,
        PlaneViewAligned,
        FixedPlane,
        Resample,
        LastValue,
    };
}
