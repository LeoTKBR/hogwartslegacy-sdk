#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStandardManagedPriority : uint8
    {
        Lowest,
        AblAbility,
        NPC,
        Teleport,
        PassiveCinematic,
        ActiveCinematic,
        Highest,
        Debug,
    };
}
