#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EScrollWhenFocusChanges : uint8
    {
        NoScroll,
        InstantScroll,
        AnimatedScroll,
    };
}
