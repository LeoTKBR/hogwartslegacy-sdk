#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_StopReasonAUS
    {
        AUSStartMove_PathFinished,
        AUSStartMove_MoveData_bStopMove,
        AUSStartMove_RequestTimeout,
        AUSUpdateMove_PathFinished,
        AUSUpdateMove_MoveData_bStopMove,
        AUSUpdateMove_RequestTimeout,
        AUSUpdateMove_CanMoveUpdateStopOrAttack,
        AUSMoving_SidekickUpdateStateUpdate,
        AUSMoving_PathFininshed,
        AUSMoving_bStopMove,
        AUSMoving_NotMoving,
        AUSMoving_AtPathDest,
        AUSMoving_AUSAbortPending,
        AUSMoving_MoveAbortPending,
        AUSMoving_AbruptDirectionChange,
        AUSMoving_AbortAttackDistance,
        AUSMoving_AtPendingDest,
        AUSMoving_CanMoveUpdateStopOrAttack,
        AUSMoving_CantAttackFromDest,
        AUSPaused,
    };
}
