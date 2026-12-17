#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraHelpersPrimMatchMode.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraHelpersPrimRule.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/ENiagaraSpawnBoundsMethod.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersPrimFilter.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedPointInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiSkeletalInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiStaticInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UNiagaraComponent;
    class UNiagaraParameterCollectionInstance;
    class UNiagaraSystem;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USkinnedMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraHelpers : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SpawnSystemOnStaticMeshes(AActor* Actor, UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnMultiStaticInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:SpawnSystemOnStaticMeshes", 184)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, Filter.Primitives, 0x90, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimRule, Filter.Rule, 0x90, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimMatchMode, Filter.MatchMode, 0x90, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponents, TArray<UNiagaraComponent*>, 0xA8)
        }
        static void SpawnSystemOnSkeletalMeshes(AActor* Actor, UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:SpawnSystemOnSkeletalMeshes", 184)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, Filter.Primitives, 0x90, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimRule, Filter.Rule, 0x90, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimMatchMode, Filter.MatchMode, 0x90, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponents, TArray<UNiagaraComponent*>, 0xA8)
        }
        static void SpawnSystemOnPrimitives(AActor* Actor, UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnAttachedInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:SpawnSystemOnPrimitives", 168)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EAttachLocation::Type>, SpawnInfo.AttachLocation, 0x10, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FNiagaraSystemSpawnBoundsSpawnRate, SpawnInfo.BoundsSpawnRateAdjustment, 0x10, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, Filter.Primitives, 0x80, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimRule, Filter.Rule, 0x80, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimMatchMode, Filter.MatchMode, 0x80, 0x11)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponents, TArray<UNiagaraComponent*>, 0x98)
        }
        static void SpawnInWorld(UObject* WorldContextObject, UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnInfo SpawnInfo, UNiagaraComponent*& NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:SpawnInWorld", 104)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, SpawnInfo.Transform, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bAutoActivate, 0x10, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bAutoDestroy, 0x10, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bPreCullCheck, 0x10, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bPooled, 0x10, 0x43)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x60)
        }
        static void SpawnAttachedActor(AActor* Actor, UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, UNiagaraComponent*& NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:SpawnAttachedActor", 152)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SpawnInfo.AttachPoint, 0x10, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bFailOnAttachPointMissing, 0x10, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bDeepSearchComponents, 0x10, 0x71)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x90)
        }
        static void SpawnAttached(USceneComponent* SceneComponent, UNiagaraSystem* NiagaraSystem, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, UNiagaraComponent*& NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:SpawnAttached", 152)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SpawnInfo.AttachPoint, 0x10, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bFailOnAttachPointMissing, 0x10, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bDeepSearchComponents, 0x10, 0x71)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x90)
        }
        static void NPCSetParameterVector(UNiagaraParameterCollectionInstance* npci, FString& ParamName, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:NPCSetParameterVector", 36)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(npci, UNiagaraParameterCollectionInstance*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x8)
            UE_COPY_VECTOR(Value, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void NPCSetParameterFloat(UNiagaraParameterCollectionInstance* npci, FString& ParamName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:NPCSetParameterFloat", 28)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(npci, UNiagaraParameterCollectionInstance*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void NPCSetParameterColor(UNiagaraParameterCollectionInstance* npci, FString& ParamName, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:NPCSetParameterColor", 40)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(npci, UNiagaraParameterCollectionInstance*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x18, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static FNiagaraHelpersPrimFilter MakePrimFilterPrimitives(ENiagaraHelpersPrimRule Rule, TArray<UPrimitiveComponent*> Primitives, ENiagaraHelpersPrimMatchMode MatchMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:MakePrimFilterPrimitives", 56)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Rule, ENiagaraHelpersPrimRule, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Primitives, TArray<UPrimitiveComponent*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchMode, ENiagaraHelpersPrimMatchMode, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNiagaraHelpersPrimFilter, 0x20)
        }
        static FNiagaraHelpersPrimFilter MakePrimFilterPrimitive(ENiagaraHelpersPrimRule Rule, UPrimitiveComponent* Primitive, ENiagaraHelpersPrimMatchMode MatchMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:MakePrimFilterPrimitive", 48)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Rule, ENiagaraHelpersPrimRule, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Primitive, UPrimitiveComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchMode, ENiagaraHelpersPrimMatchMode, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNiagaraHelpersPrimFilter, 0x18)
        }
        static FNiagaraHelpersPrimFilter MakePrimFilterNames(ENiagaraHelpersPrimRule Rule, TArray<FName> Primitives, ENiagaraHelpersPrimMatchMode MatchMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:MakePrimFilterNames", 56)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Rule, ENiagaraHelpersPrimRule, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Primitives, TArray<FName>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MatchMode, ENiagaraHelpersPrimMatchMode, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNiagaraHelpersPrimFilter, 0x20)
        }
        static FNiagaraHelpersPrimFilter MakePrimFilterName(ENiagaraHelpersPrimRule Rule, FName Primitive, ENiagaraHelpersPrimMatchMode MatchMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:MakePrimFilterName", 40)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Rule, ENiagaraHelpersPrimRule, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Primitive, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MatchMode, ENiagaraHelpersPrimMatchMode, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FNiagaraHelpersPrimFilter, 0x10)
        }
        static void GetEmitterNames(UNiagaraSystem* NiagaraSystem, TArray<FName>& emitterNames, bool includeHidden)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:GetEmitterNames", 25)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(NiagaraSystem, UNiagaraSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(includeHidden, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(emitterNames, TArray<FName>, 0x8)
        }
        static void ComputeComponentBoundsMeasure(TArray<USceneComponent*> Components, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ComputeComponentBoundsMeasure", 28)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Components, TArray<USceneComponent*>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Method, ENiagaraSpawnBoundsMethod, 0x10)
            UE_COPY_PROPERTY_CUSTOM(LinearPower, float, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Measure, float, 0x14)
        }
        static void ComputeActorStaticMeshBoundsMeasure(AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ComputeActorStaticMeshBoundsMeasure", 20)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Method, ENiagaraSpawnBoundsMethod, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LinearPower, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Measure, float, 0xC)
        }
        static void ComputeActorSkeletalMeshBoundsMeasure(AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ComputeActorSkeletalMeshBoundsMeasure", 20)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Method, ENiagaraSpawnBoundsMethod, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LinearPower, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Measure, float, 0xC)
        }
        static void ComputeActorPrimitiveBoundsMeasure(AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ComputeActorPrimitiveBoundsMeasure", 20)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Method, ENiagaraSpawnBoundsMethod, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LinearPower, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Measure, float, 0xC)
        }
        static void ComputeActorMeshBoundsMeasure(AActor* Actor, ENiagaraSpawnBoundsMethod Method, float& Measure, float LinearPower)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ComputeActorMeshBoundsMeasure", 20)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Method, ENiagaraSpawnBoundsMethod, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LinearPower, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Measure, float, 0xC)
        }
        static void ActorFindSocketOnComponent(AActor* Actor, FName SocketName, USceneComponent*& ComponentWithSocket, bool bDeepSearchComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ActorFindSocketOnComponent", 25)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDeepSearchComponents, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentWithSocket, USceneComponent*, 0x10)
        }
        static void ActorFindBoneOrSocketOnComponent(AActor* Actor, FName BoneOrSocketName, USceneComponent*& ComponentWithBoneOrSocket, int32& BoneIndex, bool bDeepSearchComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ActorFindBoneOrSocketOnComponent", 29)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneOrSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDeepSearchComponents, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentWithBoneOrSocket, USceneComponent*, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneIndex, int32, 0x18)
        }
        static void ActorFindBoneOnComponent(AActor* Actor, FName BoneName, USkinnedMeshComponent*& ComponentWithBone, int32& BoneIndex, bool bDeepSearchComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ActorFindBoneOnComponent", 29)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BoneName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bDeepSearchComponents, bool, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentWithBone, USkinnedMeshComponent*, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(BoneIndex, int32, 0x18)
        }
        static void ActorBestDefaultAttachComponent(AActor* Actor, USceneComponent*& AttachComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraHelpers:ActorBestDefaultAttachComponent", 16)
            UE_SET_STATIC_SELF("/Script/NiagaraHelpers.Default__NiagaraHelpers")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AttachComponent, USceneComponent*, 0x8)
        }
    };


}
