#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraSystemInstanceState
    {
        None,
        PendingSpawn,
        PendingSpawnPaused,
        Spawning,
        Running,
        Paused,
        Num,
    };
}
