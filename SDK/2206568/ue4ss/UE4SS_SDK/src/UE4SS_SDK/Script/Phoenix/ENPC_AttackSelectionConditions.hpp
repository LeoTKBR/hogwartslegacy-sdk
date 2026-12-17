#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_AttackSelectionConditions : uint8
    {
        LongDistBump,
        ShortDistBump,
        ShieldBreaker,
        CrowdControlEffect,
        DamagePotential,
        CurseApplier,
        JuggleStarter,
        JuggleContinuer,
        JuggleEnder,
        LargeCharacterInterrupter,
        AOE,
        Fire,
        StupefyAdvancer,
        StupefyEnder,
        PlantPriorityBump,
        Count,
    };
}
