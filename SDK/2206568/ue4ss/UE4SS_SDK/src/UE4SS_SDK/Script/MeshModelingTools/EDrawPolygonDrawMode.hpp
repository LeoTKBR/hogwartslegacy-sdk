#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDrawPolygonDrawMode : uint8
    {
        Freehand,
        Circle,
        Square,
        Rectangle,
        RoundedRectangle,
        HoleyCircle,
    };
}
