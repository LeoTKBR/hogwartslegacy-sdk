#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraAgeUpdateMode : uint8
    {
        TickDeltaTime,
        DesiredAge,
        DesiredAgeNoSeek,
    };
}
