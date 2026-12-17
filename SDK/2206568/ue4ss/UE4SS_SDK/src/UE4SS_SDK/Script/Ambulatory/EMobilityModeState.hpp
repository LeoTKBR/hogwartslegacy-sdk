#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EMobilityModeState
    {
        enum Type
        {
            Invalid,
            FreeRoam,
            FreeRoamCombat,
            Strafe,
            StrafeCombat,
            Crawling,
            StrafeCombatAttack,
            StrafeCombatAttack2,
            StrafeCombatAttack3,
            Combat,
            Num_MobilityModes,
        };
    }
}
