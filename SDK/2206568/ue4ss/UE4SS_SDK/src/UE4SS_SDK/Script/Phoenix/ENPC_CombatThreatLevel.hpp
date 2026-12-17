#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENPC_CombatThreatLevel : uint8
    {
        Combat_ThreatLevel_None,
        Combat_ThreatLevel_Low,
        Combat_ThreatLevel_Medium,
        Combat_ThreatLevel_High,
        Combat_ThreatLevel_Extreme,
        Combat_ThreatLevel_Boss,
        Combat_ThreatLevel_Count,
    };
}
