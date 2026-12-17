#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/Mercuna/MercunaQueryTest.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x1F8
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Mercuna_Reachable : public WSDK::UMercunaQueryTest
    {
    public:
        // Properties.
        FAIDataProviderFloatValue MaxPathLength{}; // 0x1F8
        TSubclassOf<UEnvQueryContext> Context{}; // 0x230

        // Functions.
    };


}
