#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderIntValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x50
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_Mercuna_3DRing : public WSDK::UEnvQueryGenerator
    {
    public:
        // Properties.
        FAIDataProviderFloatValue InnerRadius{}; // 0x50
        FAIDataProviderFloatValue OuterRadius{}; // 0x88
        FAIDataProviderIntValue NumberOfRings{}; // 0xC0
        FAIDataProviderIntValue PointsPerRing{}; // 0xF8
        FAIDataProviderFloatValue MinHeight{}; // 0x130
        FAIDataProviderFloatValue MaxHeight{}; // 0x168
        FAIDataProviderIntValue NumberOfLayers{}; // 0x1A0
        TSubclassOf<UEnvQueryContext> Center{}; // 0x1D8

        // Functions.
    };


}
