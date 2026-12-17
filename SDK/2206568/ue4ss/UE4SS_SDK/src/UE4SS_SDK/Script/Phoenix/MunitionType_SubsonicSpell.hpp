#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Munitions/MunitionType_Base.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AActor_SubsonicProximity;
    class AMunitionType_Base;
    class ASpellTool;
    class UAkComponent;
    class UObject;
    class UPrimitiveComponent;
    class USphereComponent;
    class UStaticMesh;
    class USubsonicSpellMovementComponent;

    // Super Size: 0x360
    // Size: 0x538 (unaligned: 0x538, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_SubsonicSpell : public WSDK::AMunitionType_Base
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x360
        bool m_explodeOnContactWithActors{}; // 0x378
        bool m_explodeOnContactWithTerrain{}; // 0x379
        bool CheckForCover{}; // 0x37A
        bool m_spawnStaticMeshInsteadOfTerrainFx{}; // 0x37B
        uint8 padding_2[0x4]{}; // 0x37C
        UStaticMesh* StaticMeshInsteadOfTerrainFx{}; // 0x380
        FVector StaticMeshScale{}; // 0x388
        bool m_explodeWhenLifetimeExpires{}; // 0x394
        bool m_deactivateParticlesOnDeath{}; // 0x395
        bool m_hideMeshOnDeath{}; // 0x396
        bool m_hitOnOverlap{}; // 0x397
        bool m_hitWaterOnOverlap{}; // 0x398
        uint8 padding_3[0x3]{}; // 0x399
        float DelayVelocityTime{}; // 0x39C
        float m_delayedDeactivationTime{}; // 0x3A0
        float m_delayedParticleDeactivationTime{}; // 0x3A4
        float m_delayedFizzleParticleDeactivationTime{}; // 0x3A8
        float m_delayedDeathTime{}; // 0x3AC
        float ProtegoSpeedMultiplier{}; // 0x3B0
        float ProtegoPerfectSpeedMultiplier{}; // 0x3B4
        bool bProtegoPerfectLoseBounce{}; // 0x3B8
        uint8 SpawnAOECondition{}; // 0x3B9
        uint8 padding_4[0x6]{}; // 0x3BA
        TSubclassOf<AMunitionType_Base> m_AOE{}; // 0x3C0
        bool bCanOppugnoAfterProtego{}; // 0x3C8
        uint8 padding_5[0x7]{}; // 0x3C9
        TSubclassOf<AActor> OppugnoPhysicsObjectClass{}; // 0x3D0
        bool bAOEUsesSpellTool{}; // 0x3D8
        uint8 padding_6[0x3]{}; // 0x3D9
        float AOERadius{}; // 0x3DC
        bool bAOEHitsVictimAgain{}; // 0x3E0
        bool bCanBeDeflected{}; // 0x3E1
        uint8 padding_7[0x2]{}; // 0x3E2
        FName m_SpawnActorName{}; // 0x3E4
        bool bOnlySpawnOnImpact{}; // 0x3EC
        bool bTrackDistanceTraveled{}; // 0x3ED
        bool bTrackAngleToPlayer{}; // 0x3EE
        uint8 padding_8[0x1]{}; // 0x3EF
        UAkComponent* ProjectileMotionAkComponent{}; // 0x3F0
        FName InventoryItemToReturn{}; // 0x3F8
        float PerceptionNoiseEventLoudness{}; // 0x400
        float PerceptionNoiseEventMaxRange{}; // 0x404
        TSubclassOf<AActor_SubsonicProximity> SubsonicProximityActorClass{}; // 0x408
        USphereComponent* SphereComp{}; // 0x410
        USubsonicSpellMovementComponent* ProjectileMovementComponent{}; // 0x418
        ASpellTool* SpellTool{}; // 0x420
        bool bEnableAsyncLoadAndTrigger{}; // 0x428
        uint8 padding_9[0x7]{}; // 0x429
        TSoftClassPtr<AActor> SpawnClass{}; // 0x430
        TSubclassOf<AActor> SpawnClassRef{}; // 0x458
        AActor_SubsonicProximity* SubsonicProximityActor{}; // 0x460
        uint8 padding_10[0xC0]{}; // 0x468
        TArray<AActor*> OverlapArray{}; // 0x528

        // Functions.
        void SetOnlyHitActor(AActor* OnlyHit, FName CollisionProfile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:SetOnlyHitActor", 16)
            UE_COPY_PROPERTY_CUSTOM(OnlyHit, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CollisionProfile, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayTerrainImpact(UObject* ImpactObject, FVector& ImpactLocation, FVector& ImpactNormal, FVector& ImpactVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:PlayTerrainImpact", 44)
            UE_COPY_PROPERTY_CUSTOM(ImpactObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactNormal, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactVelocity, FVector, 0x20)
        }
        void OnHit(FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:OnHit", 140)
            UE_COPY_PROPERTY_CUSTOM(bDestroyed, bool, 0x88)
            UE_COPY_PROPERTY_CUSTOM(bHit, bool, 0x89)
            UE_COPY_PROPERTY_CUSTOM(bBlocked, bool, 0x8A)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x8B)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void OnFizzle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:OnFizzle", 0)
            UE_CALL_FUNCTION()
        }
        void OnFire(AActor* Target, FVector TargetLocation, FVector Velocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:OnFire", 32)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(TargetLocation, 0x8)
            UE_COPY_VECTOR(Velocity, 0x14)
            UE_CALL_FUNCTION()
        }
        USphereComponent* GetSphereComp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:GetSphereComp", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USphereComponent*, 0x0)
        }
        float GetSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:GetSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        USubsonicSpellMovementComponent* GetProjectileMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:GetProjectileMovement", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USubsonicSpellMovementComponent*, 0x0)
        }
        void DisableFizzle(bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:DisableFizzle", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DestroyMunition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:DestroyMunition", 0)
            UE_CALL_FUNCTION()
        }
        void BeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:BeginOverlap", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void AbortEarly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MunitionType_SubsonicSpell:AbortEarly", 0)
            UE_CALL_FUNCTION()
        }
    };


}
