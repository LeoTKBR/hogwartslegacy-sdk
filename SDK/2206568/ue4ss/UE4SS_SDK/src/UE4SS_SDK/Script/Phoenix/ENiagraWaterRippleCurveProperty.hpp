#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENiagraWaterRippleCurveProperty : uint8
    {
        TargetMass,
        TargetVelocity,
        TargetVelocityZ,
        InstigatorMass,
        InstigatorVelocity,
        InstigatorVelocityZ,
        ImpactMass,
        ImpactVelocity,
        ImpactMomentum,
    };
}
