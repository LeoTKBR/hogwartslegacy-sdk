#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUMGInputAxis : uint8
    {
        UMGMapZoomIn,
        UMGMapZoomOut,
        UMGMapScreenMove_X,
        UMGMapScreenMove_Y,
        UMGLeftThumbStickXAxis,
        UMGLeftThumbStickYAxis,
        UMGRightThumbStickXAxis,
        UMGRightThumbStickYAxis,
        UMGLeftTriggerAxis,
        UMGRightTriggerAxis,
        UMGTouchpadX,
        UMGTouchpadY,
        UMGMouseWheelAxis,
        UMGMouseX,
        UMGMouseY,
        UMGInputAxis_MAX,
    };
}
