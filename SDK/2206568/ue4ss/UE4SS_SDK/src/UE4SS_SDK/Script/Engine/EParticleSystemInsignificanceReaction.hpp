#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EParticleSystemInsignificanceReaction : uint8
    {
        Auto,
        Complete,
        DisableTick,
        DisableTickAndKill,
        Num,
    };
}
