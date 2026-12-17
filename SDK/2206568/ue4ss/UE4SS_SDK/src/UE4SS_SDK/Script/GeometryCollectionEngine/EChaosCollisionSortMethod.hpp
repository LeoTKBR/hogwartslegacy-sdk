#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EChaosCollisionSortMethod : uint8
    {
        SortNone,
        SortByHighestMass,
        SortByHighestSpeed,
        SortByHighestImpulse,
        SortByNearestFirst,
        Count,
    };
}
