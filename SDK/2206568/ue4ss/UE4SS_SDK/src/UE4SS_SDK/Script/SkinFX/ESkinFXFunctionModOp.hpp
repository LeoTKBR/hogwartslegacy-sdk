#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESkinFXFunctionModOp : uint8
    {
        Add,
        Subtract,
        Multiply,
        Divide,
        Mod,
        Power,
        Min,
        Max,
    };
}
