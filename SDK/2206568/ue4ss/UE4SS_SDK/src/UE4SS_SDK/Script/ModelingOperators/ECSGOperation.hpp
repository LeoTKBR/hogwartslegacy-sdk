#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECSGOperation : uint8
    {
        DifferenceAB,
        DifferenceBA,
        Intersect,
        Union,
        TrimA,
        TrimB,
    };
}
