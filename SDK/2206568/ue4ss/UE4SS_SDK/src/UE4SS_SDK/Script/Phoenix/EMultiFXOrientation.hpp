#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMultiFXOrientation : uint8
    {
        AnchorOrient,
        ZeroOrient,
        WandtipOrient,
        GroundOrient,
        InvertOrient,
        InstigatorOrient,
        ImpactPointOrient,
        TargetPointOrient,
        TowardInstigator,
        InstigatorToTarget,
        ZeroPitch,
        ZeroRoll,
        ZeroYaw,
        VelocityOrient,
        WeaponOrient,
    };
}
