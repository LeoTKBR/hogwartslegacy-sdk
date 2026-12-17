#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryStatus.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UEnvQueryInstanceBlueprintWrapper;
    class UEnvQueryItemType;

    // Super Size: 0x28
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryInstanceBlueprintWrapper : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        int32 QueryID{}; // 0x30
        uint8 padding_2[0x24]{}; // 0x34
        TSubclassOf<UEnvQueryItemType> ItemType{}; // 0x58
        int32 OptionIndex{}; // 0x60
        uint8 padding_3[0x4]{}; // 0x64
        FMulticastScriptDelegate OnQueryFinishedEvent{}; // 0x68

        // Functions.
        void SetNamedParam(FName ParamName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:SetNamedParam", 12)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        TArray<FVector> GetResultsAsLocations()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:GetResultsAsLocations", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
        TArray<AActor*> GetResultsAsActors()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:GetResultsAsActors", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AActor*>, 0x0)
        }
        bool GetQueryResultsAsLocations(TArray<FVector>& ResultLocations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:GetQueryResultsAsLocations", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultLocations, TArray<FVector>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool GetQueryResultsAsActors(TArray<AActor*>& ResultActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:GetQueryResultsAsActors", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultActors, TArray<AActor*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        float GetItemScore(int32 ItemIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:GetItemScore", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void EQSQueryDoneSignature__DelegateSignature(UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.EnvQueryInstanceBlueprintWrapper:EQSQueryDoneSignature__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(QueryInstance, UEnvQueryInstanceBlueprintWrapper*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(QueryStatus, TEnumAsByte<EEnvQueryStatus::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
