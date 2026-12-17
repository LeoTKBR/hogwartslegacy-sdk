#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class Enemy_CanMoveStatus
    {
        Stationary,
        NotValidTASForAttacking,
        NonInterruptible,
        WaitInNotInRange,
        CannotApproachNotInRangeOrWaiting,
        CannotApproach,
        InvalidSelectionRange,
        ImmediateOnlyNotInRange,
        ImmediateOnly,
        CannotAttackFromGoalLoc,
        ThresholdNotMet,
        RadiusNotMet,
        CannotMoveInRange,
        CannotRetreat,
        AttackCorridor,
        FailedDestination,
        ForceFace,
        MoveReqNotMet,
        AlreadyAtGoal,
        EnergyDrained,
        StayPut,
        NavMeshNotFound,
        NavPathFailed,
    };
}
