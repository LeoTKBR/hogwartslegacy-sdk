#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblNPCTurnToTaskDestination : uint8
    {
        Self,
        Owner,
        Instigator,
        TargetActor,
        Camera,
        NpcReactionImpactDirection,
        AlignToParent,
        NpcReactionTargetActor,
        NpcReactionTargetLocation,
        ImpactDirectionFwdBwd,
        ImpactDirectionFwdBwdLftRgt,
        ImpactDirectionFwdBwdInv,
        NpcReactVelDir,
        NpcReactVelDirInv,
        JumpLanding,
        EnemyTarget,
    };
}
