#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EXeSSQualityMode : uint8
    {
        Off,
        UltraPerformance,
        Performance,
        Balanced,
        Quality,
        UltraQuality,
        UltraQualityPlus,
        AntiAliasing,
    };
}
