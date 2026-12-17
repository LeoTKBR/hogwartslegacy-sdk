#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/DamageResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryButtonPressed.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ParryTimeToImpactData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ParryWindowBeginData.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_ParryWindowEndData.hpp>
#include <UE4SS_SDK/Script/Phoenix/GameplayTagContainerWrapper.hpp>
#include <UE4SS_SDK/Script/Phoenix/HitBySpellData.hpp>
#include <UE4SS_SDK/Script/Phoenix/HouseIds.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/LockManagerLock.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellForce.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UActorComponent;
    class UForceResidentStreamableRenderAssetCollectionWrapper;
    class UGearAppearanceItemDefinition;
    class UMeshComponent;
    class UObject;
    class USceneComponent;
    class USkeletalMeshComponent;
    class UStationComponent;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x28

        // Functions.
        static void VerifyKey(TArray<FString>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:VerifyKey", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<FString>, 0x0)
        }
        static void SetMeshVisibleInRayTracing(UMeshComponent* MeshComponent, bool bVisibleInRayTracing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:SetMeshVisibleInRayTracing", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(MeshComponent, UMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVisibleInRayTracing, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorVisibleInRayTracing(AActor* Actor, bool bVisibleInRayTracing, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:SetActorVisibleInRayTracing", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVisibleInRayTracing, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetActorId(AActor* Actor, FName ActorId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:SetActorId", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActorId, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayChromaAnimationComposite(FString& animationName, bool loop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:PlayChromaAnimationComposite", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(loop, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static TSoftObjectPtr<UObject> MakeSoftObjectReferenceFromPath(FSoftObjectPath& Path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:MakeSoftObjectReferenceFromPath", 64)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Path, FSoftObjectPath, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x18)
        }
        static TSoftObjectPtr<UObject> MakeSoftObjectReference(FString& PathString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:MakeSoftObjectReference", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(PathString, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x10)
        }
        static UForceResidentStreamableRenderAssetCollectionWrapper* LoadGearAppearanceItemDefinitionLODs(UWorld* World, TArray<UGearAppearanceItemDefinition*> GearAppearanceItemDefinitions, bool bIncludeTextures)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:LoadGearAppearanceItemDefinitionLODs", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearAppearanceItemDefinitions, TArray<UGearAppearanceItemDefinition*>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeTextures, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UForceResidentStreamableRenderAssetCollectionWrapper*, 0x20)
        }
        static bool IsRegexMatch(FString& Pattern, FString& Input)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:IsRegexMatch", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Pattern, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Input, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool IsItemOwned(FString& productId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:IsItemOwned", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(productId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void HermesStationComponentDelegate__DelegateSignature(UObject* Caller, UStationComponent* StationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesStationComponentDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void HermesSpellForceDelegate__DelegateSignature(UObject* Caller, FSpellForce& SpellForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesSpellForceDelegate__DelegateSignature", 32)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellForce, FSpellForce, 0x8)
        }
        void HermesReflectAttackDelegate__DelegateSignature(UObject* Caller, FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesReflectAttackDelegate__DelegateSignature", 96)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x8)
        }
        void HermesParryWindowEndDelegate__DelegateSignature(UObject* Caller, FEnemy_ParryWindowEndData& ParryWindowEndData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesParryWindowEndDelegate__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryWindowEndData, FEnemy_ParryWindowEndData, 0x8)
        }
        void HermesParryWindowBeginDelegate__DelegateSignature(UObject* Caller, FEnemy_ParryWindowBeginData& ParryWindowBeginData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesParryWindowBeginDelegate__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryWindowBeginData, FEnemy_ParryWindowBeginData, 0x8)
        }
        void HermesParryTimeToImpactDelegate__DelegateSignature(UObject* Caller, FEnemy_ParryTimeToImpactData& ParryTimeToImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesParryTimeToImpactDelegate__DelegateSignature", 56)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryTimeToImpactData, FEnemy_ParryTimeToImpactData, 0x8)
        }
        void HermesParryEventDelegate__DelegateSignature(UObject* Caller, EEnemy_ParryButtonPressed ButtonPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesParryEventDelegate__DelegateSignature", 9)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ButtonPressed, EEnemy_ParryButtonPressed, 0x8)
            UE_CALL_FUNCTION()
        }
        void HermesLockDelegate__DelegateSignature(UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesLockDelegate__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x8)
        }
        void HermesInventoryResultDelegate__DelegateSignature(UObject* Caller, FInventoryResult& InventoryResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesInventoryResultDelegate__DelegateSignature", 144)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x8)
        }
        static void HermesExecuteOwnedStationComponent(FString& Name, UObject* Owner, UObject* Caller, UStationComponent* StationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedStationComponent", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedSpellForce(FString& Name, UObject* Owner, UObject* Caller, FSpellForce& SpellForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedSpellForce", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellForce, FSpellForce, 0x20)
        }
        static void HermesExecuteOwnedReflectAttack(FString& Name, UObject* Owner, UObject* Caller, FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedReflectAttack", 120)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x20)
        }
        static void HermesExecuteOwnedParryWindowEnd(FString& Name, UObject* Owner, UObject* Caller, FEnemy_ParryWindowEndData& ParryWindowEndData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedParryWindowEnd", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryWindowEndData, FEnemy_ParryWindowEndData, 0x20)
        }
        static void HermesExecuteOwnedParryWindowBegin(FString& Name, UObject* Owner, UObject* Caller, FEnemy_ParryWindowBeginData& ParryWindowBeginData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedParryWindowBegin", 52)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryWindowBeginData, FEnemy_ParryWindowBeginData, 0x20)
        }
        static void HermesExecuteOwnedParryTimeToImpact(FString& Name, UObject* Owner, UObject* Caller, FEnemy_ParryTimeToImpactData& ParryTimeToImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedParryTimeToImpact", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryTimeToImpactData, FEnemy_ParryTimeToImpactData, 0x20)
        }
        static void HermesExecuteOwnedParryEvent(FString& Name, UObject* Owner, UObject* Caller, EEnemy_ParryButtonPressed ButtonPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedParryEvent", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ButtonPressed, EEnemy_ParryButtonPressed, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteOwnedLock(FString& Name, UObject* Owner, UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedLock", 44)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x20)
        }
        static void HermesExecuteOwnedInventoryResult(FString& Name, UObject* Owner, UObject* Caller, FInventoryResult& InventoryResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedInventoryResult", 168)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x20)
        }
        static void HermesExecuteOwnedDamageResult(FString& Name, UObject* Owner, UObject* Caller, FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedDamageResult", 120)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x20)
        }
        static void HermesExecuteOwnedActorHitBySpell(FString& Name, UObject* Owner, UObject* Caller, FHitBySpellData& HitBySpell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteOwnedActorHitBySpell", 104)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitBySpell, FHitBySpellData, 0x20)
        }
        static void HermesExecuteAllStationComponent(FString& Name, UObject* Caller, UStationComponent* StationComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllStationComponent", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StationComponent, UStationComponent*, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllSpellForce(FString& Name, UObject* Caller, FSpellForce& SpellForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllSpellForce", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpellForce, FSpellForce, 0x18)
        }
        static void HermesExecuteAllReflectAttack(FString& Name, UObject* Caller, FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllReflectAttack", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x18)
        }
        static void HermesExecuteAllParryWindowEnd(FString& Name, UObject* Caller, FEnemy_ParryWindowEndData& ParryWindowEndData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllParryWindowEnd", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryWindowEndData, FEnemy_ParryWindowEndData, 0x18)
        }
        static void HermesExecuteAllParryWindowBegin(FString& Name, UObject* Caller, FEnemy_ParryWindowBeginData& ParryWindowBeginData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllParryWindowBegin", 44)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryWindowBeginData, FEnemy_ParryWindowBeginData, 0x18)
        }
        static void HermesExecuteAllParryTimeToImpact(FString& Name, UObject* Caller, FEnemy_ParryTimeToImpactData& ParryTimeToImpactData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllParryTimeToImpact", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ParryTimeToImpactData, FEnemy_ParryTimeToImpactData, 0x18)
        }
        static void HermesExecuteAllParryEvent(FString& Name, UObject* Caller, EEnemy_ParryButtonPressed ButtonPressed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllParryEvent", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ButtonPressed, EEnemy_ParryButtonPressed, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void HermesExecuteAllLock(FString& Name, UObject* Caller, FLockManagerLock& Lock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllLock", 36)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Lock, FLockManagerLock, 0x18)
        }
        static void HermesExecuteAllInventoryResult(FString& Name, UObject* Caller, FInventoryResult& InventoryResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllInventoryResult", 160)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x18)
        }
        static void HermesExecuteAllGameplayTags(FString& Name, UObject* Caller, FGameplayTagContainerWrapper& Wrapper)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllGameplayTags", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Wrapper, FGameplayTagContainerWrapper, 0x18)
        }
        static void HermesExecuteAllDamageResult(FString& Name, UObject* Caller, FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllDamageResult", 112)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x18)
        }
        static void HermesExecuteAllActorHitBySpell(FString& Name, UObject* Caller, FHitBySpellData& HitBySpell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesExecuteAllActorHitBySpell", 96)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitBySpell, FHitBySpellData, 0x18)
        }
        void HermesDamageResultDelegate__DelegateSignature(UObject* Caller, FDamageResult& DamageResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesDamageResultDelegate__DelegateSignature", 96)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DamageResult, FDamageResult, 0x8)
        }
        static void HermesBindStationComponent(FScriptDelegate Delegate_StationComponent, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindStationComponent", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_StationComponent, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindSpellForce(FScriptDelegate Delegate_MunitionImpactData, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindSpellForce", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_MunitionImpactData, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindReflectAttack(FScriptDelegate Delegate_ReflectAttack, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindReflectAttack", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_ReflectAttack, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindParryWindowEnd(FScriptDelegate Delegate_ActorParryWindowEnd, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindParryWindowEnd", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_ActorParryWindowEnd, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindParryWindowBegin(FScriptDelegate Delegate_ActorParryWindowBegin, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindParryWindowBegin", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_ActorParryWindowBegin, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindParryTimeToImpact(FScriptDelegate Delegate_ActorParryTimeToImpact, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindParryTimeToImpact", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_ActorParryTimeToImpact, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindParryEvent(FScriptDelegate Delegate_ActorParryEvent, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindParryEvent", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_ActorParryEvent, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindLock(FScriptDelegate Delegate_Lock, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindLock", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_Lock, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindInventoryResult(FScriptDelegate Delegate_InventoryResult, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindInventoryResult", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_InventoryResult, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindDamageResult(FScriptDelegate Delegate_DamageResult, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindDamageResult", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_DamageResult, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        static void HermesBindActorHitBySpell(FScriptDelegate Delegate_ActorHitBySpell, UObject* Owner, FHermesBPDelegateHandle& Handle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesBindActorHitBySpell", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Delegate_ActorHitBySpell, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Handle, FHermesBPDelegateHandle, 0x18)
        }
        void HermesActorHitBySpellDelegate__DelegateSignature(UObject* Caller, FHitBySpellData& HitBySpell)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:HermesActorHitBySpellDelegate__DelegateSignature", 80)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitBySpell, FHitBySpellData, 0x8)
        }
        // Function 'GetRuntimeVectorCurveValue' omitted: a parameter or return type is not representable in this SDK.
        // Function 'GetRuntimeLinearColorCurveValue' omitted: a parameter or return type is not representable in this SDK.
        static float GetRuntimeFloatCurveValue(FRuntimeFloatCurve& Curve, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:GetRuntimeFloatCurveValue", 144)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Curve, FRuntimeFloatCurve, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8C)
        }
        static TEnumAsByte<HouseIds> GetObjectHouseID(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:GetObjectHouseID", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x8)
        }
        static TEnumAsByte<HouseIds> GetHouseEnumFromHouseID(FString& InHouseID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:GetHouseEnumFromHouseID", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(InHouseID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<HouseIds>, 0x10)
        }
        static FRotator GetDisillusionmentEyeRotation(FName ParentSocket, USceneComponent* Mesh, FVector& TargetLocation, float MaxHorizontalAngle, float MaxVerticalAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:GetDisillusionmentEyeRotation", 48)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(ParentSocket, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mesh, USceneComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MaxHorizontalAngle, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaxVerticalAngle, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x24)
        }
        static FString GetActorName(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:GetActorName", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static bool GetActorId(AActor* Actor, FName& OutActorId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:GetActorId", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActorId, FName, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void ForceUpdateTextureMips(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:ForceUpdateTextureMips", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DestroyComponent(UActorComponent* Component, bool bPromoteChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:DestroyComponent", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Component, UActorComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPromoteChildren, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void CultureChanged()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:CultureChanged", 0)
            UE_CALL_FUNCTION()
        }
        static bool ChangeOutfit(AActor* Actor, TArray<FName> GearIDs, TArray<USkeletalMeshComponent*>& OldMeshes, TArray<USkeletalMeshComponent*>& NewMeshes, bool bSkipChangingGear)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:ChangeOutfit", 58)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GearIDs, TArray<FName>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSkipChangingGear, bool, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OldMeshes, TArray<USkeletalMeshComponent*>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewMeshes, TArray<USkeletalMeshComponent*>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x39)
        }
        static TSoftObjectPtr<UWorld> CastToWorldSoftObjectReference(TSoftObjectPtr<UObject> ObjRef)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:CastToWorldSoftObjectReference", 80)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(ObjRef, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UWorld>, 0x28)
        }
        static FText AVATranslateSubtitle(FString& Key, FString& DebugLogText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:AVATranslateSubtitle", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DebugLogText, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x20)
        }
        static FText AVATranslate(FString& Key, FString& DebugLogText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:AVATranslate", 56)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Key, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DebugLogText, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x20)
        }
        static bool AvaIsRunningWithEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:AvaIsRunningWithEditor", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool AvaIsRunningCommandlet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixBPLibrary:AvaIsRunningCommandlet", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
