#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EChaosRemovalSortMethod : uint8
    {
        SortNone,
        SortByHighestMass,
        SortByNearestFirst,
        Count,
    };
}
