#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaWebcamCaptureDeviceFilter
    {
        None,
        DepthSensor,
        Front,
        Rear = 0x4,
        Unknown = 0x8,
    };
}
