#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInputCaptureSide
    {
        None,
        Left,
        Right,
        Both,
        Any = 0x63,
    };
}
