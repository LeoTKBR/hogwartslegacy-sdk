#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EReflectedAndRefractedRayTracedShadows : uint8
    {
        Disabled,
        Hard_shadows,
        Area_shadows,
    };
}
