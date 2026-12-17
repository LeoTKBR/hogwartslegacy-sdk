#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEncounterEndReason : int8
    {
        NoCombatVolume_NoAggro,
        CombatVolume_Escaped,
        CombatVolume_Completed,
    };
}
