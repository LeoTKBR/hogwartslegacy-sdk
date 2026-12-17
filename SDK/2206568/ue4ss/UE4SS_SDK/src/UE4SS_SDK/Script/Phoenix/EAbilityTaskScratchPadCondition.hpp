#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAbilityTaskScratchPadCondition : uint8
    {
        None,
        Hit,
        HitTarget,
        HitGround,
        IsBurning,
        IsCharred,
        HasTarget,
        IsDead,
        TriggerTransition,
        RandomDuration,
        RandomDurationTransition,
        ApparateAttackCount,
        HideLocSelected,
        JumpSplineDone,
        SplineSpawnAdvance,
        Suspended,
        Hovering,
        HasWeapon,
        AttackCustomFlag,
        TasIsAlert,
        TasIsAttack,
        IsSwimming,
    };
}
