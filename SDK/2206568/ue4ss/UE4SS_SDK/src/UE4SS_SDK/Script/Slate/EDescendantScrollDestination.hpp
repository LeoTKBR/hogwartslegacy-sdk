#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDescendantScrollDestination : uint8
    {
        IntoView,
        TopOrLeft,
        Center,
        BottomOrRight,
    };
}
