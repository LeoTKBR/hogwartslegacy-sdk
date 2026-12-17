#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class UDLSSMode : uint8
    {
        Off,
        Auto,
        DLAA,
        UltraQuality,
        Quality,
        Balanced,
        Performance,
        UltraPerformance,
    };
}
