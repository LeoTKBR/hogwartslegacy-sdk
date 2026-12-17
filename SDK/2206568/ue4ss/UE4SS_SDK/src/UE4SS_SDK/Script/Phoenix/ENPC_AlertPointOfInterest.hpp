#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_AlertPointOfInterest
    {
        None,
        Target,
        TeammateTarget,
        TeammateDeath,
        TeammateDamage,
        Sound,
        TeammateDead,
        Distraction,
        CombatPlant,
    };
}
