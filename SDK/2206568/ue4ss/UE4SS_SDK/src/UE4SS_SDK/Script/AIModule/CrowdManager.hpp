#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/CrowdAvoidanceConfig.hpp>
#include <UE4SS_SDK/Script/AIModule/CrowdAvoidanceSamplingPattern.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/CrowdManagerBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ANavigationData;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCrowdManager : public WSDK::UCrowdManagerBase
    {
    public:
        // Properties.
        ANavigationData* MyNavData{}; // 0x28
        TArray<FCrowdAvoidanceConfig> AvoidanceConfig{}; // 0x30
        TArray<FCrowdAvoidanceSamplingPattern> SamplingPatterns{}; // 0x40
        int32 MaxAgents{}; // 0x50
        float MaxAgentRadius{}; // 0x54
        int32 MaxAvoidedAgents{}; // 0x58
        int32 MaxAvoidedWalls{}; // 0x5C
        float NavmeshCheckInterval{}; // 0x60
        float PathOptimizationInterval{}; // 0x64
        float SeparationDirClamp{}; // 0x68
        float PathOffsetRadiusMultiplier{}; // 0x6C
        uint8 padding_1 : 1{}; // 0x70 (0x1)
        uint8 padding_2 : 1{}; // 0x70 (0x2)
        uint8 padding_3 : 1{}; // 0x70 (0x4)
        uint8 padding_4 : 1{}; // 0x70 (0x8)
        uint8 bResolveCollisions : 1{}; // 0x70 (0x10)
        uint8 padding_5[0x7F]{}; // 0x71

        // Functions.
    };


}
