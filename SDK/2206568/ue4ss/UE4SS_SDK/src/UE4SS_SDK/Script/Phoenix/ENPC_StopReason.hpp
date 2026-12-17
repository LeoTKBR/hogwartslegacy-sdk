#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_StopReason
    {
        None,
        StopMove,
        MovementStop,
        OnPathFinished,
        PathFollowingComp_OnPathFinished,
        MovementComponent_StopActiveMovement,
        CanAttackChoose_StopReqPriorToAttack,
        CanAttackRequest_StopReqPriorToAttack,
    };
}
