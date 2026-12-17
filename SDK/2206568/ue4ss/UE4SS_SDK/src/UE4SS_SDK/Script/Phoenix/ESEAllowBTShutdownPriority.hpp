#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESEAllowBTShutdownPriority : uint8
    {
        LowestPriority,
        SeatFillerPriority,
        HighestPriority,
    };
}
