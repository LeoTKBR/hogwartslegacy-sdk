#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESoundwaveSampleRateSettings : uint8
    {
        Max,
        High,
        Medium,
        Low,
        Min,
        MatchDevice,
    };
}
