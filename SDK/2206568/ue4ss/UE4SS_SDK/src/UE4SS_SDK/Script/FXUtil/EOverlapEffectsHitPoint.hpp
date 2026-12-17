#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOverlapEffectsHitPoint : uint8
    {
        Default,
        Instigator,
        InstigatorCenter,
        InstigatorBase,
        InstigatorTop,
        Victim,
        VictimCenter,
        VictimBase,
        VictimTop,
        Intersection,
    };
}
