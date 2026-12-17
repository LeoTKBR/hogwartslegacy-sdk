#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMeshVertexSculptBrushType : uint8
    {
        Move,
        PullKelvin,
        PullSharpKelvin,
        Smooth,
        SmoothFill,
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
        LastValue,
    };
}
