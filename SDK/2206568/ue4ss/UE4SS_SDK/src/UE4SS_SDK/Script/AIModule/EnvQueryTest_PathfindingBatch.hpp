#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest_Pathfinding.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_PathfindingBatch : public WSDK::UEnvQueryTest_Pathfinding
    {
    public:
        // Properties.
        FAIDataProviderFloatValue ScanRangeMultiplier{}; // 0x280

        // Functions.
    };


}
