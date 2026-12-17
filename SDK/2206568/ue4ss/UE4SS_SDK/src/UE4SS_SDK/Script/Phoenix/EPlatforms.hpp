#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPlatforms
    {
        Platform_Switch = 0x1,
        Platform_LastGen,
        Platform_NextGen = 0x4,
        Platform_PC = 0x8,
    };
}
