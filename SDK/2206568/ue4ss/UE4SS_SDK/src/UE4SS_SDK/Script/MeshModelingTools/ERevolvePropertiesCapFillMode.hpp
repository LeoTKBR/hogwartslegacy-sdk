#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERevolvePropertiesCapFillMode : uint8
    {
        None,
        Delaunay,
        EarClipping,
        CenterFan,
    };
}
