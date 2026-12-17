#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPathNodeSpeed : uint8
    {
        Stopped,
        SlowWalk,
        Walk,
        Jog,
        Sprint,
        Custom,
    };
}
