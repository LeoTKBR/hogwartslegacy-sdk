#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERenderFocusRule : uint8
    {
        Always,
        NonPointer,
        NavigationOnly,
        Never,
    };
}
