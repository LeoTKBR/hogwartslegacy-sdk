#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagaraSpawnBoundsMethod : uint8
    {
        Disabled,
        Radius,
        MajorAxisLength,
        ProjectedBoxSurfaceArea,
        ProjectedCircleSurfaceArea,
        BoxVolume,
        SphereVolume,
        BoxSurfaceArea,
        SphereSurfaceArea,
    };
}
