#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERBFKernelType : uint8
    {
        Gaussian,
        Exponential,
        Linear,
        Cubic,
        Quintic,
    };
}
