#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderBoolValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UEnvQueryContext;

    // Super Size: 0x50
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_ActorsOfClass : public WSDK::UEnvQueryGenerator
    {
    public:
        // Properties.
        TSubclassOf<AActor> SearchedActorClass{}; // 0x50
        FAIDataProviderBoolValue GenerateOnlyActorsInRadius{}; // 0x58
        FAIDataProviderFloatValue SearchRadius{}; // 0x90
        TSubclassOf<UEnvQueryContext> SearchCenter{}; // 0xC8

        // Functions.
    };


}
