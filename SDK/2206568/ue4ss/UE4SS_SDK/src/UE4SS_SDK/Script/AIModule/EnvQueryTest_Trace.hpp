#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderBoolValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryTest.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvTraceData.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UEnvQueryContext;

    // Super Size: 0x1F8
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest_Trace : public WSDK::UEnvQueryTest
    {
    public:
        // Properties.
        FEnvTraceData TraceData{}; // 0x1F8
        FAIDataProviderBoolValue TraceFromContext{}; // 0x228
        FAIDataProviderFloatValue ItemHeightOffset{}; // 0x260
        FAIDataProviderFloatValue ContextHeightOffset{}; // 0x298
        TSubclassOf<UEnvQueryContext> Context{}; // 0x2D0

        // Functions.
    };


}
