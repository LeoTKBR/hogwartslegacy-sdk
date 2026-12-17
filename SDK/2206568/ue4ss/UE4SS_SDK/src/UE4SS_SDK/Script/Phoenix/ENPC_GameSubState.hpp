#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_GameSubState : uint8
    {
        None,
        Outside,
        SwimToShore,
        TooClose,
        BackOnNav,
        RecoverWeapon,
        Investigate,
    };
}
