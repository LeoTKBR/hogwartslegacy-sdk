#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESlaveToSplineUpdateMode : uint8
    {
        Wrap,
        PingPong,
        Once,
        Manual,
    };
}
