#ifndef UE4SS_SDK_BP_Enemy_Character_HPP
#define UE4SS_SDK_BP_Enemy_Character_HPP

class ABP_Enemy_Character_C : public AEnemy_Character
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x24B0 (size: 0x8)
    class UWaterInteractionComponent* WaterInteraction;                               // 0x24B8 (size: 0x8)
    class UDynamicBranchComponent* DynamicBranch;                                     // 0x24C0 (size: 0x8)
    class ULootDropComponent* LootDrop;                                               // 0x24C8 (size: 0x8)
    class UBP_EnemyAI_C* BP_EnemyAI;                                                  // 0x24D0 (size: 0x8)
    FBP_Enemy_Character_COnDeath OnDeath;                                             // 0x24D8 (size: 0x10)
    void OnDeath();
    FBP_Enemy_Character_COnZeroHealth OnZeroHealth;                                   // 0x24E8 (size: 0x10)
    void OnZeroHealth();
    FBP_Enemy_Character_COnSpawnFinished OnSpawnFinished;                             // 0x24F8 (size: 0x10)
    void OnSpawnFinished();
    class UAkAudioEvent* DeathDissolveAudioEvent;                                     // 0x2508 (size: 0x8)
    TArray<UParticleSystemComponent*> DeathDissolveEmitters;                          // 0x2510 (size: 0x10)
    float ParticleFxContainerLifetime;                                                // 0x2520 (size: 0x4)
    TSubclassOf<class ASkinFXDefinition> DeathDissolveSkinFx;                         // 0x2528 (size: 0x8)
    class UParticleSystem* DeathDissolveFlash;                                        // 0x2530 (size: 0x8)
    class UNiagaraSystem* DeathDissolveSparks;                                        // 0x2538 (size: 0x8)
    class UNiagaraSystem* DeathDissolveSparksBones;                                   // 0x2540 (size: 0x8)
    TSubclassOf<class AActor> ParticleFxContainerClass;                               // 0x2548 (size: 0x8)
    FTransform DefaultTransform;                                                      // 0x2550 (size: 0x30)
    TSubclassOf<class ASkinFXDefinition> DeathExplodeSkinFx;                          // 0x2580 (size: 0x8)
    class UNiagaraSystem* DeathExplodeSparksBones;                                    // 0x2588 (size: 0x8)
    class UNiagaraSystem* DeathExplodeSparks;                                         // 0x2590 (size: 0x8)
    class UParticleSystem* DeathExplodeFlash;                                         // 0x2598 (size: 0x8)
    class UNiagaraSystem* DeathDissolveShapeFX;                                       // 0x25A0 (size: 0x8)
    TArray<UNiagaraComponent*> DeathDissolveSystems;                                  // 0x25A8 (size: 0x10)
    FBP_Enemy_Character_COnCharacterHitBySpell OnCharacterHitBySpell;                 // 0x25B8 (size: 0x10)
    void OnCharacterHitBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FHitResult Hit, FVector ImpactDirection);
    class UParticleSystem* CompanionCombatAUXFX;                                      // 0x25C8 (size: 0x8)
    class UParticleSystemComponent* CompanionCombatAUXEmitter;                        // 0x25D0 (size: 0x8)
    TSubclassOf<class ASkinFXDefinition> Protego Skin Fx Strong;                      // 0x25D8 (size: 0x8)
    FMaterialSwapParameters Parameter Values;                                         // 0x25E0 (size: 0x50)
    FMaterialSwapParameters Parameter Values_0;                                       // 0x2630 (size: 0x50)
    FMaterialSwapScalarParameter NewVar_0;                                            // 0x2680 (size: 0xC)
    class USkeletalMeshComponent* Mesh_0;                                             // 0x2690 (size: 0x8)
    class UNiagaraSystem* DeathDisintegrationVFX;                                     // 0x2698 (size: 0x8)
    int32 Death_customStencilValue;                                                   // 0x26A0 (size: 0x4)
    TSubclassOf<class AEnemy_SplineSpawnActor> SplineSpawnActorClass;                 // 0x26A8 (size: 0x8)

    void DisallowArrestoMomentum();
    void Disarm(class AActor* Instigator, FVector HitDirection, float ScaleDisarmForce);
    void SpawnSplineSpawnActor(FTransform SpawnTransform, const FEnemy_SplineSpawnActorData& Data);
    void SpawnApparateActor(FTransform SpawnTransform, const FEnemy_ApparateActorData& Data);
    void DescendoStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Velocity);
    void DisallowDescendo();
    void ExpulsoStart(class AActor* Instigator, FVector Location);
    void DisallowAccio();
    void DisallowDepulso();
    void DisallowFlipendo();
    void DisallowLevioso();
    void DisallowWingardium();
    void LeviosoChargedStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Location, FVector Velocity, bool InitiatedByPlayer, FGameplayTagContainer Impact, const TArray<UInteractionArchitectAsset*>& DataAssets, const FVector& ImpactDirection);
    void AccioStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Velocity, const TArray<UInteractionArchitectAsset*>& DataAssets, const FVector& ImpactDirection);
    void DepulsoStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Location);
    void FlipendoStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Location);
    void LeviosoStart(class AActor* Instigator, FVector Location, FGameplayTagContainer Impact, const TArray<UInteractionArchitectAsset*>& DataAssets, bool InitiatedByPlayer, bool& OverrideEffects);
    void WingardiumStart(const class ASpellTool* SpellTool, class AActor* Instigator);
    void StartFreeze(class AActor* Instigator, float Amount);
    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void DiseminateSpawnData(class UEnemyAISpawnData* SpawnData);
    void OnFlipendoThrow(const class ASpellTool* SpellTool, FVector ThrowDirection, FVector ThrowVelocity, FVector AngularVelocity, FVector Target, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnLeviosoEnd(class AActor* Instigator, bool InitiatedByPlayer);
    void OnLeviosoFailed(bool InitiatedByPlayer);
    void OnWingardiumEnd(class AActor* Instigator);
    void OnWingardiumFailed();
    void OnWingardiumGhostStart(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets);
    void OnAttemptToFreeze();
    void OnFailedToFreeze();
    void OnThaw(class AActor* Instigator);
    void OnAttemptToHeal();
    void OnAttemptToRepair();
    void OnBeginRepairing();
    void OnCriticalHealthReached();
    void OnDoneRepairing();
    void OnFailedToBeDamaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void OnFailedToBeDestroyed();
    void OnFailedToBeHealed();
    void OnGeometryCollectionCompletelyBroken(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionDamaged(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection);
    void OnGeometryCollectionSpawned(class URepairComponent* RepairComponent, class UGeometryCollectionComponent* GeometryCollectionComponent, float impulseStr, float Radius, FVector HitLocation, FVector HitDirection, bool bCompletelyBroken);
    void OnHealed(float healAmount, class UPrimitiveComponent* PrimComp);
    void ReceiveBeginPlay();
    void OnFlipendoFailed();
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void OnSpellEffective(class AActor* Instigator);
    void OnExpulsoThrow(FVector ThrowVelocity, FVector Target, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnDepulsoThrow(const class ASpellTool* SpellTool, FVector ThrowVelocity, FVector Target, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void AnimEvent(FName Name);
    void OnDepulsoFailed();
    void OnAccioThrow(const class ASpellTool* SpellTool, class AActor* Instigator, FVector ThrowVelocity, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnAccioFailed();
    void NPC_Health_HUD_Event(class AActor* Target, float InHealthChange, bool bIndicateHUD);
    void OnAccioEnd(class AActor* Instigator, bool TransitioningToWingardium);
    void SpawnFinished(class AActor* pActor);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void AudioStateHeartbeat(ENPC_AudioState State);
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnArrestoMomentumEnd(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent);
    void OnArrestoMomentumBegin(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent, float TimeDilation);
    void NewDeathFade();
    void ExecuteUbergraph_BP_Enemy_Character(int32 EntryPoint);
    void OnCharacterHitBySpell__DelegateSignature(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FHitResult Hit, FVector ImpactDirection);
    void OnSpawnFinished__DelegateSignature();
    void OnZeroHealth__DelegateSignature();
    void OnDeath__DelegateSignature();
}; // Size: 0x26B0

#endif
