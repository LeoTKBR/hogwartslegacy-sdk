#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureFeedingStationSlotVisualState : uint8
    {
        Empty,
        Filling,
        Full,
        Emptying,
        Dispensing,
    };
}
