#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EVanishmentEventType : uint8
    {
        Instant,
        LeftToRight,
        RightToLeft,
        TopToBottom,
        HorizontallyOutward,
    };
}
