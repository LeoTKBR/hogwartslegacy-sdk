#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGfeSDKHighlightSignificance : uint8
    {
        NONE,
        ExtremelyBad,
        VeryBad,
        Bad = 0x4,
        Neutral = 0x8,
        Good = 0x10,
        VeryGood = 0x20,
        ExtremelyGood = 0x40,
        MAX = 0x80,
    };
}
