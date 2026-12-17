#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESlateGesture : uint8
    {
        None,
        Scroll,
        Magnify,
        Swipe,
        Rotate,
        LongPress,
    };
}
