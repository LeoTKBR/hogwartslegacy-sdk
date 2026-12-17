#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryContext.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryContext_BlueprintBase : public WSDK::UEnvQueryContext
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
        void ProvideSingleLocation(UObject* QuerierObject, AActor* QuerierActor, FVector& ResultingLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryContext_BlueprintBase:ProvideSingleLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(QuerierObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QuerierActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultingLocation, FVector, 0x10)
        }
        void ProvideSingleActor(UObject* QuerierObject, AActor* QuerierActor, AActor*& ResultingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryContext_BlueprintBase:ProvideSingleActor", 24)
            UE_COPY_PROPERTY_CUSTOM(QuerierObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QuerierActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultingActor, AActor*, 0x10)
        }
        void ProvideLocationsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<FVector>& ResultingLocationSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryContext_BlueprintBase:ProvideLocationsSet", 32)
            UE_COPY_PROPERTY_CUSTOM(QuerierObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QuerierActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultingLocationSet, TArray<FVector>, 0x10)
        }
        void ProvideActorsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<AActor*>& ResultingActorsSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryContext_BlueprintBase:ProvideActorsSet", 32)
            UE_COPY_PROPERTY_CUSTOM(QuerierObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QuerierActor, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultingActorsSet, TArray<AActor*>, 0x10)
        }
    };


}
