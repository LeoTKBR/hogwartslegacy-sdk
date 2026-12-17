#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMouseCaptureMode : uint8
    {
        NoCapture,
        CapturePermanently,
        CapturePermanently_IncludingInitialMouseDown,
        CaptureDuringMouseDown,
        CaptureDuringRightMouseDown,
    };
}
