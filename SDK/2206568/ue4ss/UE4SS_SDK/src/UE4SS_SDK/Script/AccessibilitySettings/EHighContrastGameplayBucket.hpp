#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHighContrastGameplayBucket : uint8
    {
        Player,
        Companion,
        FriendlyNPC,
        EnemyNPC,
        Item,
        Creature,
        Mount,
    };
}
