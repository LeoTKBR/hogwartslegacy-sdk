#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELocationZToSpawnEnum : uint8
    {
        ChaosNiagara_LocationZToSpawn_None,
        ChaosNiagara_LocationZToSpawn_Min,
        ChaosNiagara_LocationZToSpawn_Max,
        ChaosNiagara_LocationZToSpawn_MinMax,
    };
}
