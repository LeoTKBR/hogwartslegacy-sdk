#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyBuffTypeEnum.hpp>

namespace WSDK
{
    class UCapsuleComponent;
    class UMeshComponent;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IEnemyAIWeapon_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool WeaponStored()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:WeaponStored", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool StartWeaponSwing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:StartWeaponSwing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool SpawnStoredWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:SpawnStoredWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ShowWeaponStartFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:ShowWeaponStartFX", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InterfaceWeaponRigidBodyDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:InterfaceWeaponRigidBodyDeactivate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InterfaceWeaponRigidBodyActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:InterfaceWeaponRigidBodyActivate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool InterfaceWeaponAcquire()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:InterfaceWeaponAcquire", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HideWeaponStopFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:HideWeaponStopFX", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        USceneComponent* GetSceneComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:GetSceneComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        UMeshComponent* GetMeshComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:GetMeshComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
        UCapsuleComponent* GetCapsuleComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:GetCapsuleComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCapsuleComponent*, 0x0)
        }
        UMeshComponent* FireWeaponAOE1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:FireWeaponAOE1", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMeshComponent*, 0x0)
        }
        bool EventWeaponTriggerThrownFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponTriggerThrownFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponTriggerProtegoFx(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponTriggerProtegoFx", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        bool EventWeaponTriggerImpactFx(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponTriggerImpactFx", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        bool EventWeaponTriggerGenericImpactFx(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponTriggerGenericImpactFx", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        bool EventWeaponThrownPawnStabFx(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponThrownPawnStabFx", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        bool EventWeaponSpawnStoredWeaponFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponSpawnStoredWeaponFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponMeleePawnSlashFx(FHitResult& HitResult, FGameplayTagContainer& InMunitionTagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponMeleePawnSlashFx", 169)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMunitionTagContainer, FGameplayTagContainer, 0x88)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA8)
        }
        bool EventWeaponMeleeAttackStartFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponMeleeAttackStartFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponImpactGlowFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponImpactGlowFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponFireAOE1Fx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponFireAOE1Fx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponDisarmedFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDisarmedFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponDisarmedForRecoveryFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDisarmedForRecoveryFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponDestroyedFx(FHitResult& HitResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDestroyedFx", 137)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x88)
        }
        bool EventWeaponDeactivateLiteFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDeactivateLiteFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponDeactivateHeavyFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDeactivateHeavyFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponDeactivatedFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDeactivatedFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponDeactivateBuffEmitterFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponDeactivateBuffEmitterFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponActivateLiteFx()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponActivateLiteFx", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventWeaponActivateBuffEmitterFx(EEnemyBuffTypeEnum InBuffType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventWeaponActivateBuffEmitterFx", 2)
            UE_COPY_PROPERTY_CUSTOM(InBuffType, EEnemyBuffTypeEnum, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool EventTransientWeaponPoweredUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventTransientWeaponPoweredUp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventTransientWeaponDeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventTransientWeaponDeactivate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventTransientWeaponActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventTransientWeaponActivate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EventTrackPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventTrackPoints", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EventDisableRangedPawnCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EventDisableRangedPawnCollision", 0)
            UE_CALL_FUNCTION()
        }
        bool EnableShieldCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EnableShieldCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EnablePhysicsSim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EnablePhysicsSim", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EnableMeleeCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EnableMeleeCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool EnableCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:EnableCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisableShieldCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:DisableShieldCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisablePhysicsSim()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:DisablePhysicsSim", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisableMeleeCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:DisableMeleeCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DisableCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:DisableCollision", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DeactivateWeaponThreat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:DeactivateWeaponThreat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DeactivateWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:DeactivateWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ActivateWeaponThreat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:ActivateWeaponThreat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ActivateWeapon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.EnemyAIWeapon_Interface:ActivateWeapon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
