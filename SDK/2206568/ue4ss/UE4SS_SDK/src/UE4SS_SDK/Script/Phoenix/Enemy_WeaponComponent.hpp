#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_WeaponReleaseType.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpawnStoredWeaponStr.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AEnemyAIWeapon;
    class UDataTable;
    class UEnemyAIAttackData;
    class UEnemyAIComponent;
    class UEnemy_AttackComponent;
    class UInteractionArchitectAsset;
    class UNPC_Component;

    // Super Size: 0xD0
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_WeaponComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FName ActiveSocket{}; // 0xD0
        FName SecondaryActiveSocket{}; // 0xD8
        bool bCanStoreActiveWeapon{}; // 0xE0
        uint8 padding_1[0x7]{}; // 0xE1
        UDataTable* WeaponSocketTable{}; // 0xE8
        bool bSpawnEnable{}; // 0xF0
        uint8 padding_2[0x7]{}; // 0xF1
        TArray<TSubclassOf<AEnemyAIWeapon>> SpawnWeaponDataList{}; // 0xF8
        TArray<FSpawnStoredWeaponStr> SpawnStoredWeaponDataList{}; // 0x108
        TArray<TSubclassOf<AEnemyAIWeapon>> RespawnWeaponDataList{}; // 0x118
        TArray<TSubclassOf<AEnemyAIWeapon>> ShieldWeaponDataList{}; // 0x128
        TArray<TSubclassOf<AEnemyAIWeapon>> DeathWeaponDataList{}; // 0x138
        int32 DeathSpawnMax{}; // 0x148
        int32 DeathSpawnMin{}; // 0x14C
        TArray<TSubclassOf<AEnemyAIWeapon>> DisarmWeaponDataList{}; // 0x150
        int32 DisarmSpawnMin{}; // 0x160
        int32 DisarmSpawnMax{}; // 0x164
        bool bVulnerableWhileDisarmed{}; // 0x168
        uint8 padding_3[0x7]{}; // 0x169
        UEnemy_AttackComponent* AttackComp{}; // 0x170
        UNPC_Component* NPCComp{}; // 0x178
        UEnemyAIComponent* EnemyComp{}; // 0x180
        uint8 padding_4[0x240]{}; // 0x188

        // Functions.
        void ThrowWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:ThrowWeapon", 0)
            UE_CALL_FUNCTION()
        }
        bool StoreWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:StoreWeapon", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        AEnemyAIWeapon* SpawnWeapon(TSubclassOf<AEnemyAIWeapon> SpawnWeaponClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SpawnWeapon", 16)
            UE_COPY_PROPERTY_CUSTOM(SpawnWeaponClass, TSubclassOf<AEnemyAIWeapon>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x8)
        }
        void SetWeaponToRecover(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetWeaponToRecover", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWeaponToAcquire(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetWeaponToAcquire", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpawnEnable(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetSpawnEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShieldToAcquire(AEnemyAIWeapon* InShieldPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetShieldToAcquire", 8)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShieldSpellDeflectionIfEquipped(bool bShouldDeflect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetShieldSpellDeflectionIfEquipped", 1)
            UE_COPY_PROPERTY_CUSTOM(bShouldDeflect, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShield(AEnemyAIWeapon* InShieldPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetShield", 8)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRecoverWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetRecoverWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRecoverSecondaryWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:SetRecoverSecondaryWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RespawnWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:RespawnWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveStoredWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:RemoveStoredWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseWeaponType(AEnemyAIWeapon* InWeaponPtr, EEnemy_WeaponReleaseType InReleaseType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:ReleaseWeaponType", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InReleaseType, EEnemy_WeaponReleaseType, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReleaseWeapon(AEnemyAIWeapon* InWeaponPtr, bool bForceDestroy, bool bSetDropVel, bool bIsThrown, bool bForceDrop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:ReleaseWeapon", 12)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForceDestroy, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSetDropVel, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bIsThrown, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(bForceDrop, bool, 0xB)
            UE_CALL_FUNCTION()
        }
        void ReleaseShield(AEnemyAIWeapon* InShieldPtr, bool bSetDropVel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:ReleaseShield", 9)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSetDropVel, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsWeaponStored(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:IsWeaponStored", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsRequiredWeaponStored(UEnemyAIAttackData* AttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:IsRequiredWeaponStored", 9)
            UE_COPY_PROPERTY_CUSTOM(AttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsRequiredWeaponActive(UEnemyAIAttackData* AttackPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:IsRequiredWeaponActive", 9)
            UE_COPY_PROPERTY_CUSTOM(AttackPtr, UEnemyAIAttackData*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HideActiveWeapon(bool bHide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:HideActiveWeapon", 1)
            UE_COPY_PROPERTY_CUSTOM(bHide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HasWeaponToRecover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:HasWeaponToRecover", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasWeaponToAcquire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:HasWeaponToAcquire", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:HasWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasStoredWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:HasStoredWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HasShield()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:HasShield", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AEnemyAIWeapon* GetWeaponToRecover()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetWeaponToRecover", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        AEnemyAIWeapon* GetWeaponToAcquire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetWeaponToAcquire", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        float GetWeaponRequiredPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetWeaponRequiredPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AEnemyAIWeapon* GetWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetWeapon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        AEnemyAIWeapon* GetTransientWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetTransientWeapon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        TSubclassOf<AEnemyAIWeapon> GetStoreWeaponClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetStoreWeaponClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<AEnemyAIWeapon>, 0x0)
        }
        AEnemyAIWeapon* GetStoredWeapon(TArray<TSubclassOf<AEnemyAIWeapon>>& WeaponClassList, bool bGetFirstMatch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetStoredWeapon", 32)
            UE_COPY_PROPERTY_CUSTOM(bGetFirstMatch, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WeaponClassList, TArray<TSubclassOf<AEnemyAIWeapon>>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x18)
        }
        TSubclassOf<AEnemyAIWeapon> GetSpawnWeaponClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetSpawnWeaponClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<AEnemyAIWeapon>, 0x0)
        }
        TSubclassOf<AEnemyAIWeapon> GetShieldWeaponClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetShieldWeaponClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<AEnemyAIWeapon>, 0x0)
        }
        TSubclassOf<AEnemyAIWeapon> GetRespawnWeaponClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetRespawnWeaponClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<AEnemyAIWeapon>, 0x0)
        }
        AEnemyAIWeapon* GetRecoverWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetRecoverWeapon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        AEnemyAIWeapon* GetRecoverSecondaryWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetRecoverSecondaryWeapon", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AEnemyAIWeapon*, 0x0)
        }
        FGameplayTagContainer GetEnemyWeaponTagContainer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetEnemyWeaponTagContainer", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        UInteractionArchitectAsset* GetEnemyWeaponDataAsset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:GetEnemyWeaponDataAsset", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInteractionArchitectAsset*, 0x0)
        }
        void FireWeaponAOE1(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:FireWeaponAOE1", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool FindAvailableStoredWeaponSocket(AEnemyAIWeapon* InWeaponPtr, FName& OutSocketName, FVector& OutSocketTranslationOffset, FRotator& OutSocketRotationOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:FindAvailableStoredWeaponSocket", 41)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSocketName, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSocketTranslationOffset, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSocketRotationOffset, FRotator, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void EnableWeaponCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:EnableWeaponCollision", 0)
            UE_CALL_FUNCTION()
        }
        void EnableShieldCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:EnableShieldCollision", 0)
            UE_CALL_FUNCTION()
        }
        void EnableProvidedWeaponCollision(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:EnableProvidedWeaponCollision", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        AActor* DisarmWeaponToRecover(float ScaleForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DisarmWeaponToRecover", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleForce, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        AActor* DisarmWeapon(float ScaleForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DisarmWeapon", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleForce, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        AActor* DisarmShield(float ScaleForce)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DisarmShield", 16)
            UE_COPY_PROPERTY_CUSTOM(ScaleForce, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void DisableWeaponCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DisableWeaponCollision", 0)
            UE_CALL_FUNCTION()
        }
        void DisableShieldCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DisableShieldCollision", 0)
            UE_CALL_FUNCTION()
        }
        void DisableProvidedWeaponCollision(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DisableProvidedWeaponCollision", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DeathSpawnWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:DeathSpawnWeapon", 0)
            UE_CALL_FUNCTION()
        }
        bool CanStoreWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:CanStoreWeapon", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CanPerceiveThisWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:CanPerceiveThisWeapon", 9)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool CanAnyStoredWeaponBeThrown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:CanAnyStoredWeaponBeThrown", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AllWeaponsLifetimeToZero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:AllWeaponsLifetimeToZero", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateRequiredWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:ActivateRequiredWeapon", 0)
            UE_CALL_FUNCTION()
        }
        void AcquireWeapon(AEnemyAIWeapon* InWeaponPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:AcquireWeapon", 8)
            UE_COPY_PROPERTY_CUSTOM(InWeaponPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AcquireShield(AEnemyAIWeapon* InShieldPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_WeaponComponent:AcquireShield", 8)
            UE_COPY_PROPERTY_CUSTOM(InShieldPtr, AEnemyAIWeapon*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
