#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPostDeathCleanupMode : uint8
    {
        TriggerOnMaximumReached,
        TriggerOnTimer,
        None,
    };
}
