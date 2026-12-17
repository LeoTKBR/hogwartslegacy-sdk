#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class HitTrackerTypes : uint8
    {
        Irrelevant,
        NonConsecutiveDifferent,
        NonConsecutiveSame,
        ConsecutiveSame,
        ConsecutiveDifferent,
    };
}
