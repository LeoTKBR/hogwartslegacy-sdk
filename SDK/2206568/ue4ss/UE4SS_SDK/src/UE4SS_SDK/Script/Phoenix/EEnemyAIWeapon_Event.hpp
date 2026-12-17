#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemyAIWeapon_Event : uint8
    {
        None,
        TombProtectorMeteor_Choose,
        TombProtectorMeteor_Break,
        TombProtectorMeteor_Throw,
    };
}
