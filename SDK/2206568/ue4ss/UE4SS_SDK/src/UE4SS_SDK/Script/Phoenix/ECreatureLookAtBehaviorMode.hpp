#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureLookAtBehaviorMode : uint8
    {
        Disabled,
        Perception,
        LookAround,
        ForcedTarget,
    };
}
