#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECRSimPointIntegrateType : uint8
    {
        Verlet,
        SemiExplicitEuler,
    };
}
