#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EChaosBreakingSortMethod : uint8
    {
        SortNone,
        SortByHighestMass,
        SortByHighestSpeed,
        SortByNearestFirst,
        Count,
    };
}
