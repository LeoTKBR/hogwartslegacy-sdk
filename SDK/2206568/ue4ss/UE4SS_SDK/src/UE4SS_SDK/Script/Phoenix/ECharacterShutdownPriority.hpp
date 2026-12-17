#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterShutdownPriority : uint8
    {
        Lowest,
        PreventStrike,
        InStation,
        NPCOptimization,
        NPCTeleport,
        InCinematic,
        InFinisher,
        SpecialClearAndPrevent,
        SpecialSpawning,
        NonRender,
        FleshCache,
    };
}
