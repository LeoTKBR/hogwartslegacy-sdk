#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersInitializers.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersPrimFilter.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnAttachedPointInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiSkeletalInfo.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraSystemSpawnMultiStaticInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UNiagaraComponent;
    class UNiagaraSystem;
    class UObject;
    class USceneComponent;

    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraSystemWithVars : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        UNiagaraSystem* NiagaraSystem{}; // 0x38
        FNiagaraHelpersInitializers Overrides{}; // 0x40

        // Functions.
        void SpawnInWorldWithVars(UObject* WorldContextObject, FNiagaraSystemSpawnInfo SpawnInfo, UNiagaraComponent*& NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:SpawnInWorldWithVars", 104)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FTransform, SpawnInfo.Transform, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bAutoActivate, 0x10, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bAutoDestroy, 0x10, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bPreCullCheck, 0x10, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bPooled, 0x10, 0x43)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x60)
        }
        void SpawnAttachedWithVars(USceneComponent* SceneComponent, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, UNiagaraComponent*& NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:SpawnAttachedWithVars", 152)
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SpawnInfo.AttachPoint, 0x10, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bFailOnAttachPointMissing, 0x10, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bDeepSearchComponents, 0x10, 0x71)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x90)
        }
        void SpawnAttachedActorWithVars(AActor* Actor, FNiagaraSystemSpawnAttachedPointInfo SpawnInfo, UNiagaraComponent*& NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:SpawnAttachedActorWithVars", 152)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, SpawnInfo.AttachPoint, 0x10, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bFailOnAttachPointMissing, 0x10, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, SpawnInfo.bDeepSearchComponents, 0x10, 0x71)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x90)
        }
        void RefreshDefaults()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:RefreshDefaults", 0)
            UE_CALL_FUNCTION()
        }
        void MultiSpawnOnStaticMeshesWithVars(AActor* Actor, FNiagaraSystemSpawnMultiStaticInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:MultiSpawnOnStaticMeshesWithVars", 184)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, Filter.Primitives, 0x90, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimRule, Filter.Rule, 0x90, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimMatchMode, Filter.MatchMode, 0x90, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponents, TArray<UNiagaraComponent*>, 0xA8)
        }
        void MultiSpawnOnSkeletalMeshesWithVars(AActor* Actor, FNiagaraSystemSpawnMultiSkeletalInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:MultiSpawnOnSkeletalMeshesWithVars", 184)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, Filter.Primitives, 0x90, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimRule, Filter.Rule, 0x90, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimMatchMode, Filter.MatchMode, 0x90, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponents, TArray<UNiagaraComponent*>, 0xA8)
        }
        void MultiSpawnOnPrimitivesWithVars(AActor* Actor, FNiagaraSystemSpawnAttachedInfo SpawnInfo, FNiagaraHelpersPrimFilter Filter, TArray<UNiagaraComponent*>& NiagaraComponents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:MultiSpawnOnPrimitivesWithVars", 168)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<EAttachLocation::Type>, SpawnInfo.AttachLocation, 0x10, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FNiagaraSystemSpawnBoundsSpawnRate, SpawnInfo.BoundsSpawnRateAdjustment, 0x10, 0x4C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FName>, Filter.Primitives, 0x80, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimRule, Filter.Rule, 0x80, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ENiagaraHelpersPrimMatchMode, Filter.MatchMode, 0x80, 0x11)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NiagaraComponents, TArray<UNiagaraComponent*>, 0x98)
        }
        void ClearOverrides()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NiagaraHelpers.NiagaraSystemWithVars:ClearOverrides", 0)
            UE_CALL_FUNCTION()
        }
    };


}
