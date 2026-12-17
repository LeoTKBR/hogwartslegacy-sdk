#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELocationXToSpawnEnum : uint8
    {
        ChaosNiagara_LocationXToSpawn_None,
        ChaosNiagara_LocationXToSpawn_Min,
        ChaosNiagara_LocationXToSpawn_Max,
        ChaosNiagara_LocationXToSpawn_MinMax,
    };
}
