#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPropModCalculationType : uint8
    {
        Maximum,
        Minimum,
        PreAdd,
        FactorIncrease,
        Multiply,
        PostAdd,
        Count,
    };
}
