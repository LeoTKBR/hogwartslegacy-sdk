#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPerformTaskCombatMode : uint8
    {
        Normal,
        Protector,
        Custom,
        DuelOpponent,
        FightClubOpponent,
        Aggressor,
        GroupAggressor,
    };
}
