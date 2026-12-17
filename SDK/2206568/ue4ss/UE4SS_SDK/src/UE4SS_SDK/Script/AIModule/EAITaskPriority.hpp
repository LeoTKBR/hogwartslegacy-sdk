#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAITaskPriority
    {
        Lowest,
        Low = 0x40,
        AutonomousAI = 0x7F,
        High = 0xC0,
        Ultimate = 0xFE,
    };
}
