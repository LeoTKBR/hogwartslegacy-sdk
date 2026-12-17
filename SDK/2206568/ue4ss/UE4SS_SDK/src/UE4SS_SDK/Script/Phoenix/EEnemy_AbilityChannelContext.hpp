#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AbilityChannelContext
    {
        HasWeapon,
        HasShield,
        Unaware,
        Alert,
        Attack,
        IsBlind,
        IsInjured,
    };
}
