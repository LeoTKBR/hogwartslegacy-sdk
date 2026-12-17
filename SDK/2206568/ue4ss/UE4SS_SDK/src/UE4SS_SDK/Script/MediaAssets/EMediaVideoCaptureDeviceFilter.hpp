#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaVideoCaptureDeviceFilter
    {
        None,
        Card,
        Software,
        Unknown = 0x4,
        Webcam = 0x8,
    };
}
