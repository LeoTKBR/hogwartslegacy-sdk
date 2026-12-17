#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryGenerator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UEnvQueryContext;
    class UEnvQueryItemType;
    class UObject;

    // Super Size: 0x50
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryGenerator_BlueprintBase : public WSDK::UEnvQueryGenerator
    {
    public:
        // Properties.
        FText GeneratorsActionDescription{}; // 0x50
        TSubclassOf<UEnvQueryContext> Context{}; // 0x68
        TSubclassOf<UEnvQueryItemType> GeneratedItemType{}; // 0x70
        uint8 padding_1[0x8]{}; // 0x78

        // Functions.
        UObject* GetQuerier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryGenerator_BlueprintBase:GetQuerier", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x0)
        }
        void DoItemGeneration(TArray<FVector>& ContextLocations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryGenerator_BlueprintBase:DoItemGeneration", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ContextLocations, TArray<FVector>, 0x0)
        }
        void AddGeneratedVector(FVector GeneratedVector)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryGenerator_BlueprintBase:AddGeneratedVector", 12)
            UE_COPY_VECTOR(GeneratedVector, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddGeneratedActor(AActor* GeneratedActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryGenerator_BlueprintBase:AddGeneratedActor", 8)
            UE_COPY_PROPERTY_CUSTOM(GeneratedActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
