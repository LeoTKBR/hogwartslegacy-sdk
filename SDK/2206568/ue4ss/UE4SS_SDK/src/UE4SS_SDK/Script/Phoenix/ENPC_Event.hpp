#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_Event
    {
        None,
        TransientWeaponActivate,
        TransientWeaponDeactivate,
        TombProtectorMeteor_Choose,
        TombProtectorMeteor_Break,
        TombProtectorMeteor_Throw,
    };
}
