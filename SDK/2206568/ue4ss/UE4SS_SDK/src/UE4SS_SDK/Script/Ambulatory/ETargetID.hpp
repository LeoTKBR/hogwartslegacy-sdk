#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETargetID
    {
        enum Type
        {
            None,
            LowestPriority,
            AimModeFace,
            LockOnTarget,
            FocusTriggerOpenWorld,
            FocusTriggerOtherNPC,
            FocusTriggerPlayer,
            FocusTriggerWorldEvent,
            LookAtDesiredDirection,
            LookAtInteractTargetsBlip,
            LookAtAutoTargets,
            LookAtInteractTargets,
            LookAtTargetsOfInterest,
            LookAtDanger,
            TargetOfInterest,
            TemporaryTarget,
            ImpactTarget,
            LootTarget,
            AimMode,
            ChannelSpell,
            ConjureSpell,
            ProtegoTarget,
            HighPriority,
            HighestPriority,
        };
    }
}
