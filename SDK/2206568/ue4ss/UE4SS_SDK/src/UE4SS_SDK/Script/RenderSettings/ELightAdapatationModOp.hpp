#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightAdapatationModOp : uint8
    {
        Set,
        Multiply,
        Divide,
        Add,
        Subtract,
        Min,
        Max,
    };
}
