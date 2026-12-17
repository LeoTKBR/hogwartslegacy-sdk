#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator_ProjectedPoints.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x80
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_SimpleGrid : public WSDK::UEnvQueryGenerator_ProjectedPoints
    {
    public:
        // Properties.
        FAIDataProviderFloatValue GridSize{}; // 0x80
        FAIDataProviderFloatValue SpaceBetween{}; // 0xB8
        TSubclassOf<UEnvQueryContext> GenerateAround{}; // 0xF0

        // Functions.
    };


}
