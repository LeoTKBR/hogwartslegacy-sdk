#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOverlapEffectsEvent
    {
        BeginOverlap,
        EndOverlap,
        Hit,
        Tick,
    };
}
