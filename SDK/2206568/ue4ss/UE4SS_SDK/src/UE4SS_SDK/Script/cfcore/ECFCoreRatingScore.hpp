#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECFCoreRatingScore : uint8
    {
        NotEnoughReviews,
        OverwhelminglyPositive,
        VeryPositive,
        Positive,
        MostlyPositive,
        Mixed,
        MostlyNegative,
        Negative,
        VeryNegative,
        OverwhelminglyNegative,
    };
}
