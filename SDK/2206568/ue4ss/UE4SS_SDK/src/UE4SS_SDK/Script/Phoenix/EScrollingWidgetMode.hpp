#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EScrollingWidgetMode : uint8
    {
        SCROLLING_WIDGET_MODE_NONE,
        SCROLLING_WIDGET_MODE_ALWAYS_ON,
        SCROLLING_WIDGET_MODE_ON_HOVER,
        SCROLLING_WIDGET_MODE_IF_TRUNCATED,
    };
}
