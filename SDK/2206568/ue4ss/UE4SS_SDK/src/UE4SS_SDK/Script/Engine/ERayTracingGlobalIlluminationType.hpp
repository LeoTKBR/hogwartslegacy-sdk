#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERayTracingGlobalIlluminationType : uint8
    {
        Disabled,
        BruteForce,
        FinalGather,
    };
}
