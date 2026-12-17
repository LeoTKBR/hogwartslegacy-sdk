#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroomNiagaraSolvers : uint8
    {
        None,
        CosseratRods = 0x2,
        AngularSprings = 0x4,
        CustomSolver = 0x8,
    };
}
