#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFrameGenerationMode : uint8
    {
        Off,
        Nvidia_DLSSG,
        Intel_XeFG,
        AMD_FFXFI,
    };
}
