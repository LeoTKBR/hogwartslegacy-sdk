#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECirclingDirection : uint8
    {
        Clockwise,
        Anticlockwise,
        Random,
        Closest,
    };
}
