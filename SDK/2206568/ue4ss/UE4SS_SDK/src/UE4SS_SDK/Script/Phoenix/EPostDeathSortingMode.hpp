#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPostDeathSortingMode : uint8
    {
        FirstInFirstOut,
        ClosestToPlayerFirst,
        FarthestFromPlayerFirst,
        None,
    };
}
