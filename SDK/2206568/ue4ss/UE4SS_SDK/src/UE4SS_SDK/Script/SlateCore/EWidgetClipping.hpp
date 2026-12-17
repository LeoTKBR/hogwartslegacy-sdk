#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWidgetClipping : uint8
    {
        Inherit,
        ClipToBounds,
        ClipToBoundsWithoutIntersecting,
        ClipToBoundsAlways,
        OnDemand,
    };
}
