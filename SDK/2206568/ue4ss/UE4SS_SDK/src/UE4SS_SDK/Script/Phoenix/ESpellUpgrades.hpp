#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESpellUpgrades : uint8
    {
        UpgradedMechanic,
        Maxima,
        IncrementLimitedCount,
        AffectCharacters,
        Unblockable,
        BreakBlockUnaware,
        BreakBlockPygmyPerk,
        Curse,
        WeakenNonLiftable,
        Popup,
        Projectiles,
        IncreasedCharacterDuration,
        AOE,
        PerfectProtegoUnblockable,
        ProtegoAOE,
        ProtegoDamage,
        ProtegoFocusGain,
        CrucioHeals,
        ImperiusAllyDamage,
        BombardaCooldown,
    };
}
