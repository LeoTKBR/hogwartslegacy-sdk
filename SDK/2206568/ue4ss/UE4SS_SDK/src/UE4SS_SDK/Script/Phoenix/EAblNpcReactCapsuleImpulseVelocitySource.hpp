#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAblNpcReactCapsuleImpulseVelocitySource : uint8
    {
        ReactionDataVelocity,
        ReactorBackwards,
        ReactorFowards,
        ReactorLeft,
        ReactorRight,
        InstigatorTowards,
        InstigatorAway,
        InstigatorLeft,
        InstigatorRight,
        ImpactDirectionTowards,
        ImpactDirectionAway,
        ImpactDirectionLeft,
        ImpactDirectionRight,
        TargetActorTowards,
        TargetActorAway,
        TargetActorLeft,
        TargetActorRight,
        ReactionDataDirection,
    };
}
