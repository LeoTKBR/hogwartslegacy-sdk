#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class FNavigationSystemRunMode : uint8
    {
        InvalidMode,
        GameMode,
        EditorMode,
        SimulationMode,
        PIEMode,
        InferFromWorldMode,
    };
}
