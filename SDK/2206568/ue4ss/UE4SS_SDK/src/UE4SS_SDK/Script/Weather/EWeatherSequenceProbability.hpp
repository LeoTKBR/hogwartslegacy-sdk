#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EWeatherSequenceProbability : uint8
    {
        Common,
        Infrequent,
        Rare,
        VeryRare,
        Never,
    };
}
