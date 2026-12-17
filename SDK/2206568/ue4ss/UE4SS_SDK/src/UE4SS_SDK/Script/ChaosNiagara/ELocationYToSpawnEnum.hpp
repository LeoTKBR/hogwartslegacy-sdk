#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELocationYToSpawnEnum : uint8
    {
        ChaosNiagara_LocationYToSpawn_None,
        ChaosNiagara_LocationYToSpawn_Min,
        ChaosNiagara_LocationYToSpawn_Max,
        ChaosNiagara_LocationYToSpawn_MinMax,
    };
}
