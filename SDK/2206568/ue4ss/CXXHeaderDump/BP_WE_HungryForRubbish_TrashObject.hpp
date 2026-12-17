#ifndef UE4SS_SDK_BP_WE_HungryForRubbish_TrashObject_HPP
#define UE4SS_SDK_BP_WE_HungryForRubbish_TrashObject_HPP

class ABP_WE_HungryForRubbish_TrashObject_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0250 (size: 0x8)
    class UStaticMeshComponent* PaperMesh;                                            // 0x0258 (size: 0x8)
    class USpellImpactComponent* SpellImpact;                                         // 0x0260 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0268 (size: 0x8)
    bool SpawnedInHand?;                                                              // 0x0270 (size: 0x1)

    void Attach to Hand(class USkeletalMeshComponent* Attach ref, FName Socket Name);
    void Perform Throw Impulse();
    void UserConstructionScript();
    void [WE_HungryForRubbish] Trash Object Spawn(class USkeletalMeshComponent* Attach ref);
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void [WE_HungryForRubbish] Trash Object Drop(bool Throw?);
    void ExecuteUbergraph_BP_WE_HungryForRubbish_TrashObject(int32 EntryPoint);
}; // Size: 0x271

#endif
