#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELevelComparison : uint8
    {
        None,
        MinimumDifference,
        MaximumDifference,
        WithinRangedOf,
        OutsideRangeOf,
    };
}
