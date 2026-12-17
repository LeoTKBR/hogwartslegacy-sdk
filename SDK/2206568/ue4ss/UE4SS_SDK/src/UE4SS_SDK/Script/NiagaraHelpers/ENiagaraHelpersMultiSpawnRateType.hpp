#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraHelpersMultiSpawnRateType : uint8
    {
        DoNotCompute,
        BoxVolume,
        SphereVolume,
        BoxSurfaceArea,
        SphereSurfaceArea,
        CircleSurfaceArea,
        ForceToOne,
    };
}
