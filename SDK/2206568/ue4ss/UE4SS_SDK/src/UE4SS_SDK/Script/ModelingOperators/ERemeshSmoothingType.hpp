#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERemeshSmoothingType : uint8
    {
        Uniform,
        Cotangent,
        MeanValue,
    };
}
