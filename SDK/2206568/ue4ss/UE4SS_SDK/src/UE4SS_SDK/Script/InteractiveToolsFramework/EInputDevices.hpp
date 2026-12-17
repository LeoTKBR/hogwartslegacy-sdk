#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInputDevices
    {
        None,
        Keyboard,
        Mouse,
        Gamepad = 0x4,
        OculusTouch = 0x8,
        HTCViveWands = 0x10,
        AnySpatialDevice = 0x18,
        TabletFingers = 0x400,
    };
}
