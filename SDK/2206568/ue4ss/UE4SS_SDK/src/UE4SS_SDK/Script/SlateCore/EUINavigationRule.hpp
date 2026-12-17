#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUINavigationRule : uint8
    {
        Escape,
        Explicit,
        Wrap,
        Stop,
        Custom,
        CustomBoundary,
        Invalid,
    };
}
