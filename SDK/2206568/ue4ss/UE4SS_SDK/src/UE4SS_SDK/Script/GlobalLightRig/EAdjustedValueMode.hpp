#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAdjustedValueMode : uint8
    {
        NoChange,
        Set,
        Multiply,
        Add,
        Subtract,
        Divide,
        Percent,
        ClampOriginal,
    };
}
