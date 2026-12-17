#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraScalabilityUpdateFrequency : int32
    {
        SpawnOnly,
        Low,
        Medium,
        High,
        Continuous,
    };
}
