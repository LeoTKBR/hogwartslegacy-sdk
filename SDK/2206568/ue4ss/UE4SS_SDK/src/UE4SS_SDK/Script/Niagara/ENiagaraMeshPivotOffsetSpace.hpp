#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraMeshPivotOffsetSpace : uint8
    {
        Mesh,
        Simulation,
        World,
        Local,
    };
}
