#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/WorldFX/CameraFXRoot.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXGenericManageSettings.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXOctreeStack.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPerWorldSettings.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXPresetRuleName.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXSimpleCullDistance.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXSpawnOverrides.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class IWorldFXInterface;
    class UActorComponent;
    class UAkComponent;
    class UNiagaraComponent;
    class UObject;
    class UParticleSystemComponent;
    class UWorldFXOctreeFX;
    class UWorldFXOctreeFXDummy;
    class UWorldFXRule;

    // Super Size: 0x248
    // Size: 0xE80 (unaligned: 0xE80, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AWorldFXSingleton : public WSDK::AActor
    {
    public:
        // Properties.
        FWorldFXPerWorldSettings Settings{}; // 0x248
        FCameraFXRoot CameraFXRoot{}; // 0x268
        FWorldFXOctreeStack Octree{}; // 0x278
        bool bCullingDisabled{}; // 0x2E8
        uint8 padding_1[0x3]{}; // 0x2E9
        int32 AutoCascadeCullingLevel{}; // 0x2EC
        int32 AutoNiagaraCullingLevel{}; // 0x2F0
        int32 AutoAkAmbientCullingLevel{}; // 0x2F4
        TSet<TWeakObjectPtr<AActor>> AutoManagedActors{}; // 0x2F8
        TSet<TWeakObjectPtr<UActorComponent>> AutoManagedComponents{}; // 0x348
        TSet<TWeakObjectPtr<UActorComponent>> ManualManagedComponents{}; // 0x398
        TMap<TWeakObjectPtr<UObject>, TWeakObjectPtr<UWorldFXOctreeFX>> WorldFXInterfaces{}; // 0x3E8
        UWorldFXOctreeFXDummy* FXOctreeFXDummy{}; // 0x438
        FVector LastEye{}; // 0x440
        bool bLastEyeValid{}; // 0x44C
        uint8 padding_2[0xA33]{}; // 0x44D

        // Functions.
        static bool UnregisterWorldFXInterface(TScriptInterface<IWorldFXInterface> WorldFXInterface)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:UnregisterWorldFXInterface", 17)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldFXInterface, TScriptInterface<IWorldFXInterface>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool RegisterWorldFXInterface(TScriptInterface<IWorldFXInterface> WorldFXInterface, FVector Position, FWorldFXSimpleCullDistance CullDistance, UWorldFXRule* Rule, float ExtraRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:RegisterWorldFXInterface", 53)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldFXInterface, TScriptInterface<IWorldFXInterface>, 0x0)
            UE_COPY_VECTOR(Position, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CullDistance.DistanceMeters, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EWorldFXSimpleDistanceType, CullDistance.DistanceType, 0x1C, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Rule, UWorldFXRule*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ExtraRadius, float, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x34)
        }
        static void PresetRuleExists(FWorldFXPresetRuleName PresetName, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:PresetRuleExists", 9)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PresetName.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x8)
        }
        static void PresetRuleEvaluateWithSpawnParameters(UObject* WorldContextObject, FWorldFXPresetRuleName PresetName, FVector FXSpawnPosition, FWorldFXSpawnOverrides& SpawnOverrides, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:PresetRuleEvaluateWithSpawnParameters", 141)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PresetName.Name, 0x8, 0x0)
            UE_COPY_VECTOR(FXSpawnPosition, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpawnOverrides, FWorldFXSpawnOverrides, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x8C)
        }
        static void PresetRuleEvaluate(UObject* WorldContextObject, FWorldFXPresetRuleName PresetName, FVector FXSpawnPosition, bool& bResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:PresetRuleEvaluate", 29)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PresetName.Name, 0x8, 0x0)
            UE_COPY_VECTOR(FXSpawnPosition, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bResult, bool, 0x1C)
        }
        static void IsWorldFXInterfaceRegistered(TScriptInterface<IWorldFXInterface> WorldFXInterface, bool& bIsRegistered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:IsWorldFXInterfaceRegistered", 17)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(WorldFXInterface, TScriptInterface<IWorldFXInterface>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsRegistered, bool, 0x10)
        }
        static UWorldFXRule* GetPresetRule(FWorldFXPresetRuleName PresetRuleName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:GetPresetRule", 16)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, PresetRuleName.Name, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorldFXRule*, 0x8)
        }
        static void ForgetManagedNiagaraComponent(UNiagaraComponent* NiagaraComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:ForgetManagedNiagaraComponent", 8)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ForgetManagedGenericComponent(UActorComponent* ActorComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:ForgetManagedGenericComponent", 8)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(ActorComponent, UActorComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ForgetManagedCascadeComponent(UParticleSystemComponent* ParticleSystemComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:ForgetManagedCascadeComponent", 8)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(ParticleSystemComponent, UParticleSystemComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ForgetManagedAudioComponent(UAkComponent* AudioComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:ForgetManagedAudioComponent", 8)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(AudioComponent, UAkComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AutoManageNiagaraComponent(UNiagaraComponent* NiagaraComponent, float CullDistanceMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:AutoManageNiagaraComponent", 12)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(NiagaraComponent, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CullDistanceMeters, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AutoManageGenericComponent(UActorComponent* ActorComponent, FWorldFXGenericManageSettings Manage, float CullDistanceMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:AutoManageGenericComponent", 16)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(ActorComponent, UActorComponent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Manage.flags, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CullDistanceMeters, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AutoManageCascadeComponent(UParticleSystemComponent* ParticleSystemComponent, float CullDistanceMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:AutoManageCascadeComponent", 12)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(ParticleSystemComponent, UParticleSystemComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CullDistanceMeters, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AutoManageAudioComponent(UAkComponent* AudioComponent, float CullDistanceMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/WorldFX.WorldFXSingleton:AutoManageAudioComponent", 12)
            UE_SET_STATIC_SELF("/Script/WorldFX.Default__WorldFXSingleton")
            UE_COPY_PROPERTY_CUSTOM(AudioComponent, UAkComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CullDistanceMeters, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
