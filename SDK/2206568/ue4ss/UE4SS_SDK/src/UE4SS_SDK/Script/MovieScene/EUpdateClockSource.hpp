#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUpdateClockSource : uint8
    {
        Tick,
        Platform,
        Audio,
        RelativeTimecode,
        Timecode,
        Custom,
    };
}
