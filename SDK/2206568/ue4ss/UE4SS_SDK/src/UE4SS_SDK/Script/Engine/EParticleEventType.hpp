#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EParticleEventType
    {
        EPET_Any,
        EPET_Spawn,
        EPET_Death,
        EPET_Collision,
        EPET_Burst,
        EPET_Blueprint,
    };
}
