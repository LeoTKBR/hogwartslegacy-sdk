#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AISubsystem.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryInstanceCache.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQuery;
    class UEnvQueryContext;
    class UEnvQueryInstanceBlueprintWrapper;
    class UObject;

    // Super Size: 0x38
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryManager : public WSDK::UAISubsystem
    {
    public:
        // Properties.
        uint8 padding_1[0x70]{}; // 0x38
        TArray<FEnvQueryInstanceCache> InstanceCache{}; // 0xA8
        TArray<UEnvQueryContext*> LocalContexts{}; // 0xB8
        TArray<UEnvQueryInstanceBlueprintWrapper*> GCShieldedWrappers{}; // 0xC8
        uint8 padding_2[0x54]{}; // 0xD8
        float MaxAllowedTestingTime{}; // 0x12C
        bool bTestQueriesUsingBreadth{}; // 0x130
        uint8 padding_3[0x3]{}; // 0x131
        int32 QueryCountWarningThreshold{}; // 0x134
        double QueryCountWarningInterval{}; // 0x138

        // Functions.
        static UEnvQueryInstanceBlueprintWrapper* RunEQSQuery(UObject* WorldContextObject, UEnvQuery* QueryTemplate, UObject* Querier, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, TSubclassOf<UEnvQueryInstanceBlueprintWrapper> WrapperClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryManager:RunEQSQuery", 48)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__EnvQueryManager")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryTemplate, UEnvQuery*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Querier, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RunMode, TEnumAsByte<EEnvQueryRunMode::Type>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(WrapperClass, TSubclassOf<UEnvQueryInstanceBlueprintWrapper>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UEnvQueryInstanceBlueprintWrapper*, 0x28)
        }
    };


}
