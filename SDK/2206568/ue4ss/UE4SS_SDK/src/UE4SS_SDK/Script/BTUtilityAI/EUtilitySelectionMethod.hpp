#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EUtilitySelectionMethod : uint8
    {
        FirstScore,
        HighestScore,
        WeightedRandom,
    };
}
