#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EManagedMovementModePriority : uint8
    {
        Lowest,
        PassiveCinematic,
        ActiveCinematic,
        Highest,
    };
}
