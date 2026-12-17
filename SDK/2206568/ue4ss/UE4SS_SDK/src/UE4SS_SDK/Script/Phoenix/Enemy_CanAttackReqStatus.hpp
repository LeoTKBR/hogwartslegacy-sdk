#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class Enemy_CanAttackReqStatus
    {
        NoTarget,
        TargetReacting,
        BreakActive,
        InvalidAUSForTurnScore,
        InvalidTAS,
        InsideAttackCorridor,
        InAttackExecuteRetreatDist,
        InvalidAttackState,
        LOSPathToTargetNotClear,
        TeammateToTargetNotClear,
        TeammatePathToTargetNotClear,
        NotInterruptible,
        NotFacing,
        NoAttackData,
        TargetNotNavReachable,
        InAttackExecuteCooldown,
        InTicketCooldown,
        WaitingOnTicket,
        NotInRange,
        EnergyDrained,
        ProtegoStartWait,
        RetaliateActive,
        InWater,
        TargetInWater,
        HeightDifference,
        ParryTargetCurrentWindow,
        LimitAttackOnTarget,
        Suspended,
        ForceMove,
        AlreadyHoldsTicket,
        NoTicketAvailable,
        TargetHasParryWindowAlready,
    };
}
