#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class NPC_TargetAwareStateRateSource : uint8
    {
        EnterAware,
        ExitAware,
        EnterAlert,
        ExitAlert,
    };
}
