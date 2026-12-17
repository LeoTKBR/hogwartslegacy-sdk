#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EChromaSDKCoreDeviceTypeEnum
    {
        enum Type
        {
            UNASSIGNED_INVALID,
            DEVICE_KEYBOARD,
            DEVICE_MOUSE,
            DEVICE_HEADSET,
            DEVICE_MOUSEPAD,
            DEVICE_KEYPAD,
            DEVICE_SYSTEM,
            DEVICE_SPEAKERS,
            DEVICE_CHROMALINK,
            DEVICE_ALL = 0xFF,
            INVALID,
        };
    }
}
