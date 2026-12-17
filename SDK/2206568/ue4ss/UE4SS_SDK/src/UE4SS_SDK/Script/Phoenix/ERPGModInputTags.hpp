#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERPGModInputTags : int32
    {
        XPLevel,
        ItemEffectiveness,
        OffenseStat,
        DefenseStat,
        CooldownStat,
        StatDamageMultiplier,
        StatDamageReduction,
        StatCooldownReduction,
        LastHealAmount,
        PotionEffectCounter,
        ComboFocusMultiplier,
        NumTags,
    };
}
