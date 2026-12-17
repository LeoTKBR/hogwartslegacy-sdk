#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMountCombatChargeState : uint8
    {
        Inactive,
        IntoTransition,
        ChargeLoop,
        OutOfTransition,
    };
}
