#ifndef UE4SS_SDK_BP_Tier3_Character_HPP
#define UE4SS_SDK_BP_Tier3_Character_HPP

class ABP_Tier3_Character_C : public ANonCombat_Character
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x1920 (size: 0x8)
    class UFacialComponent* Facial;                                                   // 0x1928 (size: 0x8)
    class UAnimationComponent* Animation;                                             // 0x1930 (size: 0x8)
    class UCustomizableCharacterComponent* CustomizableCharacter;                     // 0x1938 (size: 0x8)
    class UCharacterStateComponent* CharacterStateComponent;                          // 0x1940 (size: 0x8)
    FBP_Tier3_Character_COnSpellHit OnSpellHit;                                       // 0x1948 (size: 0x10)
    void OnSpellHit(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FHitResult Hit, FVector ImpactDirection);

    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void ExecuteUbergraph_BP_Tier3_Character(int32 EntryPoint);
    void OnSpellHit__DelegateSignature(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FHitResult Hit, FVector ImpactDirection);
}; // Size: 0x1958

#endif
