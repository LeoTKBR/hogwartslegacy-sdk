#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EChaosTrailingSortMethod : uint8
    {
        SortNone,
        SortByHighestMass,
        SortByHighestSpeed,
        SortByNearestFirst,
        Count,
    };
}
