#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHighContrastGameplayMarkup : uint8
    {
        None,
        Player,
        Companion,
        FriendlyNPC,
        EnemyNPC,
        Item,
        Creature,
        Mount,
        RevelioItem,
        RevelioImportant,
        RevelioEnemy,
        ShieldPurple,
        ShieldOrange,
        ShieldRed,
        ShieldWhite,
        ShieldBlue,
    };
}
