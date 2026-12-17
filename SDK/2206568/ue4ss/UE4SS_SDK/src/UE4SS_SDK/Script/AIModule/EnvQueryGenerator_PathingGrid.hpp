#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderBoolValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator_SimpleGrid.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UNavigationQueryFilter;

    // Super Size: 0xF8
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_PathingGrid : public WSDK::UEnvQueryGenerator_SimpleGrid
    {
    public:
        // Properties.
        FAIDataProviderBoolValue PathToItem{}; // 0xF8
        TSubclassOf<UNavigationQueryFilter> NavigationFilter{}; // 0x130
        FAIDataProviderFloatValue ScanRangeMultiplier{}; // 0x138

        // Functions.
    };


}
