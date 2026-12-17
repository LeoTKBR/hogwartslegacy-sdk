#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_TASTreeState
    {
        None,
        AlertStart_W2Y,
        AggroStart_Y2R,
        EquipWeapon_Y2R,
        StoreWeapon_R2Y,
        AggroLost_R2Y,
        AlertLost_Y2W,
    };
}
