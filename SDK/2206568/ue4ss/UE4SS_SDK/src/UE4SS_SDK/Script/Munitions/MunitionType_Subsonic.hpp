#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AMunitionType_Base;
    class UAkAudioEvent;
    class UCurveFloat;
    class UMaterialInterface;
    class UMunitionMovementComponent;
    class UNiagaraSystem;
    class UParticleSystem;
    class USkeletalMeshComponent;
    class USphereComponent;

    // Super Size: 0x360
    // Size: 0x468 (unaligned: 0x468, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_Subsonic : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        float m_speed{}; // 0x360
        float m_gravity{}; // 0x364
        bool m_explodeOnContactWithActors{}; // 0x368
        bool m_explodeOnContactWithTerrain{}; // 0x369
        bool m_explodeWhenLifetimeExpires{}; // 0x36A
        bool m_deactivteParticlesOnDeath{}; // 0x36B
        float m_delayedDeactivationTime{}; // 0x36C
        float m_delayedDeathTime{}; // 0x370
        float m_physicsImpulse{}; // 0x374
        TSubclassOf<AMunitionType_Base> m_AOE{}; // 0x378
        UParticleSystem* m_hitActorFX{}; // 0x380
        UParticleSystem* m_hitTerrainFX{}; // 0x388
        UParticleSystem* m_hitBlockedFX{}; // 0x390
        UParticleSystem* m_fizzleOutFX{}; // 0x398
        UNiagaraSystem* m_hitActorNiagaraFX{}; // 0x3A0
        UNiagaraSystem* m_hitTerrainNiagaraFX{}; // 0x3A8
        UNiagaraSystem* m_hitBlockedNiagaraFX{}; // 0x3B0
        UNiagaraSystem* m_fizzleOutNiagaraFX{}; // 0x3B8
        UAkAudioEvent* m_destroyedTargetSfx{}; // 0x3C0
        UAkAudioEvent* m_hitActorSfx{}; // 0x3C8
        UAkAudioEvent* m_hitTerrainSfx{}; // 0x3D0
        UAkAudioEvent* m_hitBlockedSfx{}; // 0x3D8
        UAkAudioEvent* m_fizzleOutSfx{}; // 0x3E0
        bool m_placeDecal{}; // 0x3E8
        uint8 padding_1[0x7]{}; // 0x3E9
        UMaterialInterface* m_decalMaterial{}; // 0x3F0
        FVector m_decalSize{}; // 0x3F8
        float m_decalLifeSpan{}; // 0x404
        float m_decalFadeTime{}; // 0x408
        uint8 padding_2[0x4]{}; // 0x40C
        UCurveFloat* HomingMarkerOffsetCurve{}; // 0x410
        UCurveFloat* HomingAccelerationCurve{}; // 0x418
        USphereComponent* m_sphereComp{}; // 0x420
        USkeletalMeshComponent* m_meshComp{}; // 0x428
        UMunitionMovementComponent* ProjectileMovementComponent{}; // 0x430
        uint8 padding_3[0x30]{}; // 0x438

        // Functions.
        void OnHit(FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Subsonic:OnHit", 140)
            UE_COPY_PROPERTY_CUSTOM(bDestroyed, bool, 0x88)
            UE_COPY_PROPERTY_CUSTOM(bHit, bool, 0x89)
            UE_COPY_PROPERTY_CUSTOM(bBlocked, bool, 0x8A)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x8B)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void OnFire(AActor* Target, FVector TargetLocation, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Subsonic:OnFire", 32)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(TargetLocation, 0x8)
            UE_COPY_VECTOR(Velocity, 0x14)
            UE_CALL_FUNCTION()
        }
        USphereComponent* GetSphereComp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Subsonic:GetSphereComp", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USphereComponent*, 0x0)
        }
        UMunitionMovementComponent* GetProjectileMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Subsonic:GetProjectileMovement", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMunitionMovementComponent*, 0x0)
        }
        USkeletalMeshComponent* GetMeshComp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Subsonic:GetMeshComp", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USkeletalMeshComponent*, 0x0)
        }
        void DestroyMunition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Munitions.MunitionType_Subsonic:DestroyMunition", 0)
            UE_CALL_FUNCTION()
        }
    };


}
