#ifndef UE4SS_SDK_Munitions_HPP
#define UE4SS_SDK_Munitions_HPP

#include "Munitions_enums.hpp"

struct FMunitionImpactData
{
    FHitResult m_hitResult;                                                           // 0x0000 (size: 0x88)
    class AActor* m_pMunitionActor;                                                   // 0x0088 (size: 0x8)
    class AActor* m_pMunitionOwner;                                                   // 0x0090 (size: 0x8)
    class AActor* m_pInstigator;                                                      // 0x0098 (size: 0x8)
    TArray<UInteractionArchitectAsset*> m_impactDataAssets;                           // 0x00A0 (size: 0x10)
    FName MunitionImpactType;                                                         // 0x00B0 (size: 0x8)
    FGameplayTagContainer MunitionTagContainer;                                       // 0x00B8 (size: 0x20)
    TSubclassOf<class UDamageType> DamageTypeClass;                                   // 0x00D8 (size: 0x8)
    float m_damage;                                                                   // 0x00E0 (size: 0x4)
    float m_maxDamage;                                                                // 0x00E4 (size: 0x4)
    float CharacterDamage;                                                            // 0x00E8 (size: 0x4)

}; // Size: 0xF0

struct FMunitionToInstigatorData
{
    class AActor* InstigatorPtr;                                                      // 0x0000 (size: 0x8)
    class AActor* VictimPtr;                                                          // 0x0008 (size: 0x8)
    class AMunitionType_Base* MunitionBasePtr;                                        // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FTargetedByMunition
{
    class AActor* InstigatorPtr;                                                      // 0x0000 (size: 0x8)
    float TimeToReachDest;                                                            // 0x0008 (size: 0x4)
    class AActor* MunitionPtr;                                                        // 0x0010 (size: 0x8)
    bool Deflection;                                                                  // 0x0018 (size: 0x1)
    bool bPerfect;                                                                    // 0x0019 (size: 0x1)
    FVector Velocity;                                                                 // 0x001C (size: 0xC)

}; // Size: 0x30

class AMunitionType_AOE : public AMunitionType_Base
{
    float MinDamage;                                                                  // 0x0360 (size: 0x4)
    float m_radiusStart;                                                              // 0x0364 (size: 0x4)
    float m_radiusEnd;                                                                // 0x0368 (size: 0x4)
    bool bUseCustomGrowthDuration;                                                    // 0x036C (size: 0x1)
    float CustomGrowthDuration;                                                       // 0x0370 (size: 0x4)
    float m_hitVictimInterval;                                                        // 0x0374 (size: 0x4)
    TSubclassOf<class UDamageType> m_damageType;                                      // 0x0378 (size: 0x8)
    class UParticleSystem* m_explosionFX;                                             // 0x0380 (size: 0x8)
    bool PlayExplosionOnGround;                                                       // 0x0388 (size: 0x1)
    class UAkAudioEvent* m_explosionSfx;                                              // 0x0390 (size: 0x8)
    float PhysicsImpulse;                                                             // 0x0398 (size: 0x4)
    bool m_stopAtCollision;                                                           // 0x039C (size: 0x1)
    bool bUnblockable;                                                                // 0x039D (size: 0x1)
    bool bBreakBlockFX;                                                               // 0x039E (size: 0x1)
    class UParticleSystem* m_hitActorFX;                                              // 0x03A0 (size: 0x8)
    class UParticleSystem* m_hitTerrainFX;                                            // 0x03A8 (size: 0x8)
    class UParticleSystem* m_hitBlockedFX;                                            // 0x03B0 (size: 0x8)
    class UAkAudioEvent* m_hitActorSfx;                                               // 0x03B8 (size: 0x8)
    class UAkAudioEvent* m_hitTerrainSfx;                                             // 0x03C0 (size: 0x8)
    class UAkAudioEvent* m_hitBlockedSfx;                                             // 0x03C8 (size: 0x8)

}; // Size: 0x430

class AMunitionType_Base : public AActor
{
    float m_damage;                                                                   // 0x0248 (size: 0x4)
    float m_minLifeTime;                                                              // 0x024C (size: 0x4)
    float m_maxLifeTime;                                                              // 0x0250 (size: 0x4)
    FGameplayTagContainer MunitionImpactTags;                                         // 0x0258 (size: 0x20)
    TArray<UInteractionArchitectAsset*> MunitionDataAssets;                           // 0x0278 (size: 0x10)
    FMunitionType_BaseOnOverlap OnOverlap;                                            // 0x0288 (size: 0x10)
    void OnOverlap(class AMunitionType_Base* MunitionInstance, const FMunitionImpactData& MunitionImpactData);
    FMunitionType_BaseOnImpact OnImpact;                                              // 0x0298 (size: 0x10)
    void OnImpact(class AMunitionType_Base* MunitionInstance, const FMunitionImpactData& MunitionImpactData);
    FMunitionType_BaseOnMunitionDestroyed OnMunitionDestroyed;                        // 0x02A8 (size: 0x10)
    void OnDestroyed(class AMunitionType_Base* MunitionInstance);
    FMunitionType_BaseOnImpactDamage OnImpactDamage;                                  // 0x02B8 (size: 0x10)
    void OnImpactDamage(class AMunitionType_Base* MunitionInstance, const FMunitionImpactData& MunitionImpactData);
    bool bDOAOnParrySuccess;                                                          // 0x02C8 (size: 0x1)

    void TargetDestroyed();
    void SetVelocityIncludeTarget(bool bInFlag);
    void SetTarget(class AActor* i_pActor);
    void SetStartingVelocity(FVector InVelocity);
    void SetSourcePosition(FVector i_sourcePos);
    void SetRemainingLifeTime(float InRemaningTime);
    void SetRecomputeVelocity(bool bInFlag);
    void SetMunitionOwner(class AActor* i_pActor);
    void SetMunitionImpactType(FName InMunitionImpactType);
    void SetMunitionDataAssets(const TArray<UInteractionArchitectAsset*>& InMunitionDataAssets);
    void SetMaxRange(float Range);
    void SetMaxDamage(float InMaxDamage);
    void SetLifeTime(float InMaxTime);
    void SetInstigator(class AActor* i_pActor);
    void SetFromAimMode(bool bInFlag);
    void SetDestinationPosition(FVector i_destPos);
    void SetDamage(float InDamage);
    void ResetMunitionTagContainer();
    void ResetMunitionDataAssets();
    void RemoveMunitionTagContainer(const FGameplayTagContainer& InMunitionTagContainer);
    void RemoveMunitionTag(const FGameplayTag& InMunitionTag);
    void RemoveMunitionDataAsset(class UInteractionArchitectAsset* InMunitionDataAsset);
    void OnOverlap__DelegateSignature(class AMunitionType_Base* MunitionInstance, const FMunitionImpactData& MunitionImpactData);
    void OnImpactDamage__DelegateSignature(class AMunitionType_Base* MunitionInstance, const FMunitionImpactData& MunitionImpactData);
    void OnImpact__DelegateSignature(class AMunitionType_Base* MunitionInstance, const FMunitionImpactData& MunitionImpactData);
    void OnDestroyed__DelegateSignature(class AMunitionType_Base* MunitionInstance);
    void MunitionIgnored();
    void MunitionFailed();
    void MunitionDOA();
    void MunitionDeflected();
    void MunitionBlocked();
    void K2_WasMunitionDeflected();
    void IsDeflectedMunition_K2();
    void IgnoreActor(class AActor* InActor);
    void GetVelocityIncludeTarget();
    void GetTarget();
    void GetStartingVelocity();
    void GetSourcePosition();
    void GetRemainingLifeTime();
    void GetRecomputeVelocity();
    void GetMunitionTagContainer();
    void GetMunitionOwner();
    void GetMunitionImpactType();
    void GetMunitionDataAssets();
    void GetMaxRange();
    void GetMaxDamage();
    void GetFromAimMode();
    void GetDestinationPosition();
    void GetDamage();
    void Fire();
    void ComputeVelocity_NoGravity(FVector i_sourcePos, FVector i_destPos, FVector i_destVel, float i_speed, float& o_time);
    void ComputeVelocity(FVector i_sourcePos, FVector i_destPos, FVector i_destVel, float i_speed, float i_gravity, float& o_time, const bool assertOnError);
    void AddMunitionTagContainer(const FGameplayTagContainer& InMunitionTagContainer);
    void AddMunitionTag(const FGameplayTag& InMunitionTag);
    void AddMunitionDataAsset(class UInteractionArchitectAsset* InMunitionDataAsset);
}; // Size: 0x360

class AMunitionType_Cone : public AMunitionType_Base
{
    float m_Range;                                                                    // 0x0360 (size: 0x4)
    float m_endRadius;                                                                // 0x0364 (size: 0x4)
    TSubclassOf<class UDamageType> m_damageType;                                      // 0x0368 (size: 0x8)
    bool m_stopAtCollision;                                                           // 0x0370 (size: 0x1)
    class UParticleSystem* m_explosionFX;                                             // 0x0378 (size: 0x8)
    class UParticleSystem* m_hitActorFX;                                              // 0x0380 (size: 0x8)
    class UParticleSystem* m_hitTerrainFX;                                            // 0x0388 (size: 0x8)
    class UParticleSystem* m_hitBlockedFX;                                            // 0x0390 (size: 0x8)
    class UAkAudioEvent* m_explosionSfx;                                              // 0x0398 (size: 0x8)
    class UAkAudioEvent* m_hitActorSfx;                                               // 0x03A0 (size: 0x8)
    class UAkAudioEvent* m_hitTerrainSfx;                                             // 0x03A8 (size: 0x8)
    class UAkAudioEvent* m_hitBlockedSfx;                                             // 0x03B0 (size: 0x8)

}; // Size: 0x3C8

class AMunitionType_Hitbox : public AMunitionType_Base
{
    FVector m_Extents;                                                                // 0x0360 (size: 0xC)
    float PhysicsImpulse;                                                             // 0x036C (size: 0x4)
    float m_hitVictimInterval;                                                        // 0x0370 (size: 0x4)
    bool bUseMunitionOwnerAtImpactSource;                                             // 0x0374 (size: 0x1)
    bool bUseTraceAsDamageImpactDirection;                                            // 0x0375 (size: 0x1)
    TSubclassOf<class UDamageType> m_damageType;                                      // 0x0378 (size: 0x8)
    bool bUnblockable;                                                                // 0x0380 (size: 0x1)
    TEnumAsByte<ECollisionChannel> CollisionChannel;                                  // 0x0381 (size: 0x1)
    bool bOnlyDetectBlockingHits;                                                     // 0x0382 (size: 0x1)
    TSoftObjectPtr<class UParticleSystem> m_hitActorFX;                               // 0x0388 (size: 0x28)
    TSoftObjectPtr<class UParticleSystem> m_hitTerrainFX;                             // 0x03B0 (size: 0x28)
    TSoftObjectPtr<class UParticleSystem> m_hitBlockedFX;                             // 0x03D8 (size: 0x28)
    class UAkAudioEvent* m_hitActorSfx;                                               // 0x0400 (size: 0x8)
    class UAkAudioEvent* m_hitTerrainSfx;                                             // 0x0408 (size: 0x8)
    class UAkAudioEvent* m_hitBlockedSfx;                                             // 0x0410 (size: 0x8)

}; // Size: 0x470

class AMunitionType_Physics : public AMunitionType_Base
{
    float m_speed;                                                                    // 0x0360 (size: 0x4)
    bool m_explodeOnContactWithActors;                                                // 0x0364 (size: 0x1)
    bool m_explodeOnContactWithTerrain;                                               // 0x0365 (size: 0x1)
    bool m_explodeWhenLifetimeExpires;                                                // 0x0366 (size: 0x1)
    TSubclassOf<class AMunitionType_Base> m_AOE;                                      // 0x0368 (size: 0x8)
    class UParticleSystem* m_hitActorFX;                                              // 0x0370 (size: 0x8)
    class UParticleSystem* m_hitTerrainFX;                                            // 0x0378 (size: 0x8)
    class UParticleSystem* m_hitBlockedFX;                                            // 0x0380 (size: 0x8)
    class UParticleSystem* m_hitDeflectedFX;                                          // 0x0388 (size: 0x8)
    class UAkAudioEvent* m_hitActorSfx;                                               // 0x0390 (size: 0x8)
    class UAkAudioEvent* m_hitTerrainSfx;                                             // 0x0398 (size: 0x8)
    class UAkAudioEvent* m_hitBlockedSfx;                                             // 0x03A0 (size: 0x8)
    class UAkAudioEvent* m_hitDeflectedSfx;                                           // 0x03A8 (size: 0x8)
    class UAkAudioEvent* m_destroyedTargetSfx;                                        // 0x03B0 (size: 0x8)
    bool m_placeDecal;                                                                // 0x03B8 (size: 0x1)
    class UMaterialInterface* m_decalMaterial;                                        // 0x03C0 (size: 0x8)
    FVector m_decalSize;                                                              // 0x03C8 (size: 0xC)
    float m_decalLifeSpan;                                                            // 0x03D4 (size: 0x4)

}; // Size: 0x408

class AMunitionType_Subsonic : public AMunitionType_Base
{
    float m_speed;                                                                    // 0x0360 (size: 0x4)
    float m_gravity;                                                                  // 0x0364 (size: 0x4)
    bool m_explodeOnContactWithActors;                                                // 0x0368 (size: 0x1)
    bool m_explodeOnContactWithTerrain;                                               // 0x0369 (size: 0x1)
    bool m_explodeWhenLifetimeExpires;                                                // 0x036A (size: 0x1)
    bool m_deactivteParticlesOnDeath;                                                 // 0x036B (size: 0x1)
    float m_delayedDeactivationTime;                                                  // 0x036C (size: 0x4)
    float m_delayedDeathTime;                                                         // 0x0370 (size: 0x4)
    float m_physicsImpulse;                                                           // 0x0374 (size: 0x4)
    TSubclassOf<class AMunitionType_Base> m_AOE;                                      // 0x0378 (size: 0x8)
    class UParticleSystem* m_hitActorFX;                                              // 0x0380 (size: 0x8)
    class UParticleSystem* m_hitTerrainFX;                                            // 0x0388 (size: 0x8)
    class UParticleSystem* m_hitBlockedFX;                                            // 0x0390 (size: 0x8)
    class UParticleSystem* m_fizzleOutFX;                                             // 0x0398 (size: 0x8)
    class UNiagaraSystem* m_hitActorNiagaraFX;                                        // 0x03A0 (size: 0x8)
    class UNiagaraSystem* m_hitTerrainNiagaraFX;                                      // 0x03A8 (size: 0x8)
    class UNiagaraSystem* m_hitBlockedNiagaraFX;                                      // 0x03B0 (size: 0x8)
    class UNiagaraSystem* m_fizzleOutNiagaraFX;                                       // 0x03B8 (size: 0x8)
    class UAkAudioEvent* m_destroyedTargetSfx;                                        // 0x03C0 (size: 0x8)
    class UAkAudioEvent* m_hitActorSfx;                                               // 0x03C8 (size: 0x8)
    class UAkAudioEvent* m_hitTerrainSfx;                                             // 0x03D0 (size: 0x8)
    class UAkAudioEvent* m_hitBlockedSfx;                                             // 0x03D8 (size: 0x8)
    class UAkAudioEvent* m_fizzleOutSfx;                                              // 0x03E0 (size: 0x8)
    bool m_placeDecal;                                                                // 0x03E8 (size: 0x1)
    class UMaterialInterface* m_decalMaterial;                                        // 0x03F0 (size: 0x8)
    FVector m_decalSize;                                                              // 0x03F8 (size: 0xC)
    float m_decalLifeSpan;                                                            // 0x0404 (size: 0x4)
    float m_decalFadeTime;                                                            // 0x0408 (size: 0x4)
    class UCurveFloat* HomingMarkerOffsetCurve;                                       // 0x0410 (size: 0x8)
    class UCurveFloat* HomingAccelerationCurve;                                       // 0x0418 (size: 0x8)
    class USphereComponent* m_sphereComp;                                             // 0x0420 (size: 0x8)
    class USkeletalMeshComponent* m_meshComp;                                         // 0x0428 (size: 0x8)
    class UMunitionMovementComponent* ProjectileMovementComponent;                    // 0x0430 (size: 0x8)

    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void GetSphereComp();
    void GetProjectileMovement();
    void GetMeshComp();
    void DestroyMunition();
}; // Size: 0x468

class AMunitionType_SuperSonic : public AMunitionType_Base
{
    class UParticleSystem* m_hitActorFX;                                              // 0x0360 (size: 0x8)
    class UAkAudioEvent* m_hitActorSfx;                                               // 0x0368 (size: 0x8)
    class UParticleSystem* m_hitTerrainFX;                                            // 0x0370 (size: 0x8)
    class UAkAudioEvent* m_hitTerrainSfx;                                             // 0x0378 (size: 0x8)
    bool m_placeDecal;                                                                // 0x0380 (size: 0x1)
    class UMaterialInterface* m_decalMaterial;                                        // 0x0388 (size: 0x8)
    float m_decalSize;                                                                // 0x0390 (size: 0x4)
    float m_decalLifeSpan;                                                            // 0x0394 (size: 0x4)

}; // Size: 0x3A8

class UMunition : public UDataAsset
{
}; // Size: 0x30

class UMunitionMovementComponent : public UProjectileMovementComponent
{
}; // Size: 0x1F0

class UMunitionsBPLibrary : public UBlueprintFunctionLibrary
{

    void HermesTargetedByMunitionWithDataDelegate__DelegateSignature(const class UObject* Caller, const FTargetedByMunition& TargetedByMunitionWithData);
    void HermesMunitionTypeDelegate__DelegateSignature(const class UObject* Caller, const class AMunitionType_Base* MunitionType);
    void HermesMunitionImpactDataDelegate__DelegateSignature(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void HermesExecuteOwnedTargetedByMunitionWithData(FString Name, const class UObject* Owner, const class UObject* Caller, const FTargetedByMunition& TargetedByMunitionWithData);
    void HermesExecuteOwnedMunitionType(FString Name, const class UObject* Owner, const class UObject* Caller, const class AMunitionType_Base* MunitionType);
    void HermesExecuteOwnedMunitionImpactData(FString Name, const class UObject* Owner, const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void HermesExecuteAllTargetedByMunitionWithData(FString Name, const class UObject* Caller, const FTargetedByMunition& TargetedByMunitionWithData);
    void HermesExecuteAllMunitionType(FString Name, const class UObject* Caller, const class AMunitionType_Base* MunitionType);
    void HermesExecuteAllMunitionImpactData(FString Name, const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void HermesBindTargetedByMunitionWithData(FHermesBindTargetedByMunitionWithDataDelegate_TargetedByMunitionWithData Delegate_TargetedByMunitionWithData, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindMunitionType(FHermesBindMunitionTypeDelegate_MunitionType Delegate_MunitionType, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
    void HermesBindMunitionImpactData(FHermesBindMunitionImpactDataDelegate_MunitionImpactData Delegate_MunitionImpactData, const class UObject* Owner, FHermesBPDelegateHandle& Handle);
}; // Size: 0x28

class UMunitionsSystem : public UObject
{
    TArray<AMunitionType_Base*> MunitionList;                                         // 0x0028 (size: 0x10)

    void SpawnMunition(TSubclassOf<class AMunitionType_Base> MunitionClass, class AActor* MunitionOwner, class APawn* Instigator, const FVector& SourcePos);
    void SetMunitionImpactFailed();
    void SendSpellMadeContact(class UObject* Owner, class UObject* Caller, const FMunitionImpactData& miData);
    void SendMunitionImpactDamage(class UObject* Owner, class UObject* Caller, const FMunitionImpactData& miData);
    void SendMunitionImpactCombined(class UObject* Owner, class UObject* Caller, const FMunitionImpactData& miData);
    void SendMunitionImpact(class UObject* Owner, class UObject* Caller, const FMunitionImpactData& miData);
    void MunitionToInstigator(class UObject* Owner, class UObject* Caller, const FMunitionToInstigatorData& mtoIData);
    void DestroySpawnedMunition(class AMunitionType_Base* Munition);
}; // Size: 0x38

#endif
