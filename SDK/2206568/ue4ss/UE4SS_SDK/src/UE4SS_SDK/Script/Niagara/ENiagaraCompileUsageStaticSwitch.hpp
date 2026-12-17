#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraCompileUsageStaticSwitch
    {
        Spawn,
        Update,
        Event,
        SimulationStage,
        Default,
    };
}
