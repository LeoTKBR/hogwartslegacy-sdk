#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPostCalculationRoundingType : uint8
    {
        RoundToNearest,
        TowardsZero,
        AwayFromZero,
    };
}
