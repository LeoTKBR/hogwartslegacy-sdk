#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EProbeNightLightMoonDirection : uint8
    {
        FromSkyState,
        OppositeSun,
        FixedDirection,
    };
}
