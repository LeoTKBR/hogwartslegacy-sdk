#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerAnyName.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerRunningFXCollection.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UFXAutoTriggerDefinitionAsset;
    class UFXAutoTriggerGlobalDefinitionAsset;
    class UMaterialPermuterLoadingBundle;
    class UObject;

    // Super Size: 0x248
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API AFXAutoTriggerSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        UFXAutoTriggerGlobalDefinitionAsset* Globals{}; // 0x248
        FFXAutoTriggerRunningFXCollection FX{}; // 0x250
        TMap<FName, UMaterialPermuterLoadingBundle*> KeyMaterialBundles{}; // 0x278

        // Functions.
        static void SetWorldCustomCondition(UObject* WorldContextObject, FName WorldConditionName, bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:SetWorldCustomCondition", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldConditionName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorCustomCondition(AActor* Actor, FName ActorConditionName, bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:SetActorCustomCondition", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorConditionName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveManualActors(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, TArray<AActor*> Actors, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:RemoveManualActors", 33)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x20)
        }
        static void RemoveManualActor(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:RemoveManualActor", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x18)
        }
        static void RemoveCustomBucketActor(AActor* Actor, FName CustomBucket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:RemoveCustomBucketActor", 16)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBucket, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveActorByClass(AActor* Actor, UClass* ActorClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:RemoveActorByClass", 16)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ManuallyTriggerPrerequisite(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, bool& bResult, bool bTrigger)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:ManuallyTriggerPrerequisite", 18)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bTrigger, bool, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x10)
        }
        static void KillAutoTriggerFX(UObject* WorldContextObject, UObject* FXOwner, UFXAutoTriggerDefinitionAsset* FXAutoTriggerDefinition, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:KillAutoTriggerFX", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FXAutoTriggerDefinition, UFXAutoTriggerDefinitionAsset*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x18)
        }
        static void IsManualPrerequisiteTriggered(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:IsManualPrerequisiteTriggered", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x10)
        }
        static void HasManualActor(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:HasManualActor", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x18)
        }
        static void HasAutoTriggerFX(UObject* WorldContextObject, UObject* FXOwner, UFXAutoTriggerDefinitionAsset* FXAutoTriggerDefinition, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:HasAutoTriggerFX", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FXAutoTriggerDefinition, UFXAutoTriggerDefinitionAsset*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x18)
        }
        static void GetWorldCustomCondition(UObject* WorldContextObject, FName WorldConditionName, bool& bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:GetWorldCustomCondition", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WorldConditionName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabled, bool, 0x10)
        }
        static void GetEffectIsActive(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, bool& bIsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:GetEffectIsActive", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsActive, bool, 0x18)
        }
        static void GetEffectHandle(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, FMultiFX2Handle& FXHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:GetEffectHandle", 32)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FXHandle, FMultiFX2Handle, 0x18)
        }
        static void GetAnyEffectIsActive(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, bool& bAnyIsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:GetAnyEffectIsActive", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bAnyIsActive, bool, 0x10)
        }
        static void GetActorCustomCondition(AActor* Actor, FName ActorConditionName, bool& bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:GetActorCustomCondition", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorConditionName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabled, bool, 0x10)
        }
        static void EffectUpdatesDisabled(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, bool& bIsDisabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:EffectUpdatesDisabled", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsDisabled, bool, 0x18)
        }
        static void EffectParameterUpdatesDisabled(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, FName Parameter, bool& bIsDisabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:EffectParameterUpdatesDisabled", 33)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsDisabled, bool, 0x20)
        }
        static void DisableEffectUpdates(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, bool bDisableUpdates, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:DisableEffectUpdates", 26)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bDisableUpdates, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x19)
        }
        static void DisableEffectParameterUpdates(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, FName Parameter, bool bDisableUpdates, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:DisableEffectParameterUpdates", 34)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Parameter, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bDisableUpdates, bool, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x21)
        }
        static void AddManualActors(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, TArray<AActor*> Actors, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:AddManualActors", 33)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actors, TArray<AActor*>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x20)
        }
        static void AddManualActor(UObject* WorldContextObject, FFXAutoTriggerAnyName FXName, AActor* Actor, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:AddManualActor", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x18)
        }
        static void AddCustomBucketActor(AActor* Actor, FName CustomBucket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:AddCustomBucketActor", 16)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBucket, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddAutoTriggerFX(UObject* WorldContextObject, UObject* FXOwner, UFXAutoTriggerDefinitionAsset* FXAutoTriggerDefinition, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:AddAutoTriggerFX", 25)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FXOwner, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FXAutoTriggerDefinition, UFXAutoTriggerDefinitionAsset*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x18)
        }
        static void AddActorByClass(AActor* Actor, UClass* ActorClass, FName ClassTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:AddActorByClass", 24)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorClass, UClass*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ClassTag, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ActorIsInCustomBucket(AActor* Actor, FName CustomBucket, bool& bIsIn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FXUtil.FXAutoTriggerSingleton:ActorIsInCustomBucket", 17)
            UE_SET_STATIC_SELF("/Script/FXUtil.Default__FXAutoTriggerSingleton")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomBucket, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsIn, bool, 0x10)
        }
    };


}
