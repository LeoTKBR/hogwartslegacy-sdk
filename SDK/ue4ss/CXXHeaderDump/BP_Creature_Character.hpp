#ifndef UE4SS_SDK_BP_Creature_Character_HPP
#define UE4SS_SDK_BP_Creature_Character_HPP

class ABP_Creature_Character_C : public ACreature_Character
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x25E0 (size: 0x8)
    class UWaterInteractionComponent* WaterInteraction;                               // 0x25E8 (size: 0x8)
    class UVegetationInteractionComponentCreature* VegetationInteractionComponentCreature; // 0x25F0 (size: 0x8)
    class UBP_CreatureAI_C* BP_CreatureAI;                                            // 0x25F8 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x2600 (size: 0x8)
    TSubclassOf<class UAblAbility> StartAbilityOverride;                              // 0x2608 (size: 0x8)

    void NearDeathKneeling(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void Damaged(float DamageAmount, FVector HitLocation, FVector HitDirection, class UPrimitiveComponent* PrimComp, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator, FVector Velocity);
    void Destroyed(float DamageAmount, class AActor* Instigator, FGameplayTagContainer MunitionTagContainer, FVector Velocity);
    void StartFreeze(class AActor* Instigator, float Amount);
    void DescendoStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Velocity);
    void DisallowDescendo();
    void AccioStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Velocity, const TArray<UInteractionArchitectAsset*>& DataAssets, const FVector& ImpactDirection);
    void DepulsoStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Location);
    void DisallowAccio();
    void DisallowDepulso();
    void DisallowFlipendo();
    void DisallowLevioso();
    void DisallowWingardium();
    void ExpulsoStart(class AActor* Instigator, FVector Location);
    void FlipendoStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Location);
    void LeviosoChargedStart(const class ASpellTool* SpellTool, class AActor* Instigator, FVector Location, FVector Velocity, bool InitiatedByPlayer, FGameplayTagContainer Impact, const TArray<UInteractionArchitectAsset*>& DataAssets, const FVector& ImpactDirection);
    void LeviosoStart(class AActor* Instigator, FVector Location, FGameplayTagContainer Impact, const TArray<UInteractionArchitectAsset*>& DataAssets, bool InitiatedByPlayer, bool& OverrideEffects);
    void WingardiumStart(const class ASpellTool* SpellTool, class AActor* Instigator);
    void IsTamed(bool& Tamed);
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
    void OnAttemptToFreeze();
    void OnFailedToFreeze();
    void OnThaw(class AActor* Instigator);
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void OnAccioEnd(class AActor* Instigator, bool TransitioningToWingardium);
    void OnAccioFailed();
    void OnAccioThrow(const class ASpellTool* SpellTool, class AActor* Instigator, FVector ThrowVelocity, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnDepulsoFailed();
    void OnDepulsoThrow(const class ASpellTool* SpellTool, FVector ThrowVelocity, FVector Target, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnExpulsoThrow(FVector ThrowVelocity, FVector Target, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnFlipendoFailed();
    void OnFlipendoThrow(const class ASpellTool* SpellTool, FVector ThrowDirection, FVector ThrowVelocity, FVector AngularVelocity, FVector Target, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, FGameplayTagContainer Impact);
    void OnLeviosoEnd(class AActor* Instigator, bool InitiatedByPlayer);
    void OnLeviosoFailed(bool InitiatedByPlayer);
    void OnWingardiumEnd(class AActor* Instigator);
    void OnWingardiumFailed();
    void OnWingardiumGhostStart(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets);
    void ReceiveBeginPlay();
    void Interact(class UBTService_AvaAITree* AvaService);
    void ExecuteInitialFlyingAbility();
    void NPC_Health_HUD_Event(class AActor* Target, float In Health Change, bool Indicate HUD);
    void ExecuteInitialIdleAbility();
    void ExecuteUbergraph_BP_Creature_Character(int32 EntryPoint);
}; // Size: 0x2610

#endif
