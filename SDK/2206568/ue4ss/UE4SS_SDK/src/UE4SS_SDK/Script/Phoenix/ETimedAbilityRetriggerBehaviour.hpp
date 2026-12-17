#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum ETimedAbilityRetriggerBehaviour
    {
        Restart,
        Delay_IgnoreActive,
        Delay_ExtendActive,
        Ignore,
    };
}
