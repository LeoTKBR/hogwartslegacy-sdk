#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaAudioCaptureDeviceFilter
    {
        None,
        Card,
        Microphone,
        Software = 0x4,
        Unknown = 0x8,
    };
}
