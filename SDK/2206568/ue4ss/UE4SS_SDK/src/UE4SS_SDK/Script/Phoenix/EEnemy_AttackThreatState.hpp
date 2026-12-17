#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AttackThreatState : uint8
    {
        None,
        Inactive,
        Active_Blockable,
        Active_Unblockable,
        PreAttack,
    };
}
