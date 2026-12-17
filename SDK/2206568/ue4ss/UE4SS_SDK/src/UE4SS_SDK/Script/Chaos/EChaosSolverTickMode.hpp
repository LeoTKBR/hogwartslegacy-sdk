#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EChaosSolverTickMode : uint8
    {
        Fixed,
        Variable,
        VariableCapped,
        VariableCappedWithTarget,
    };
}
