#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ChooseAttackFlags
    {
        UseFallbackRange,
        IgnoreSelectCooldown,
        ResetFailed,
        IgnoreSelectRanges,
        IgnoreOptRanges,
        IgnoreMinAttackAngle,
        TargetOffNav,
        HighTier,
        MedTier,
        LowTier,
        AnyTier,
        IgnoreSelectWeights,
        Count,
    };
}
