#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELowLatencyMode : uint8
    {
        Off,
        Nvidia_Reflex_LowLatency,
        Nvidia_Reflex_LowLatencyWithBoost,
        Intel_XeLL_LowLatency,
        AMD_AntiLag_On,
        Nvidia_Reflex_Min = 0x1,
        Nvidia_Reflex_Max,
        Intel_XeLL_Min,
        Intel_XeLL_Max = 0x3,
        AMD_AntiLag_Min,
        AMD_AntiLag_Max = 0x4,
    };
}
