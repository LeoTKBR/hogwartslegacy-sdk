#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderIntValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaPointDistribution.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x50
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_Mercuna_Sphere : public WSDK::UEnvQueryGenerator
    {
    public:
        // Properties.
        FAIDataProviderFloatValue InnerRadius{}; // 0x50
        FAIDataProviderFloatValue OuterRadius{}; // 0x88
        FAIDataProviderIntValue NumberOfShells{}; // 0xC0
        FAIDataProviderIntValue PointsPerShell{}; // 0xF8
        EMercunaPointDistribution Distribution{}; // 0x130
        uint8 padding_1[0x7]{}; // 0x131
        TSubclassOf<UEnvQueryContext> Center{}; // 0x138

        // Functions.
    };


}
