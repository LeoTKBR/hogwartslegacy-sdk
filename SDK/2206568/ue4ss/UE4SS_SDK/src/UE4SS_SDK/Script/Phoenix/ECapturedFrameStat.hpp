#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECapturedFrameStat
    {
        Frame,
        Game,
        Render,
        Gpu,
        Cpu,
        Count,
    };
}
