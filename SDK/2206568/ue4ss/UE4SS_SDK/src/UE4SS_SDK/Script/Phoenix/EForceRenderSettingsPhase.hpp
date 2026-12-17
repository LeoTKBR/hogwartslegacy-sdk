#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EForceRenderSettingsPhase : uint8
    {
        Startup,
        BeginPlay,
        EndPlay,
    };
}
