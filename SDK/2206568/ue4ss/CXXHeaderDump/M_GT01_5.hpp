#ifndef UE4SS_SDK_M_GT01_5_HPP
#define UE4SS_SDK_M_GT01_5_HPP

class AM_GT01_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    FString Enter Wolrd;                                                              // 0x0258 (size: 0x10)
    FString TeleportPlayer;                                                           // 0x0268 (size: 0x10)
    FString WaitForStoryGraph;                                                        // 0x0278 (size: 0x10)
    FString FTDelay;                                                                  // 0x0288 (size: 0x10)
    FString Wait for Curtain;                                                         // 0x0298 (size: 0x10)
    class AStoryGraphActor* CIN_Mission_GT01_01_LodgokConvo_SG_2_ExecuteUbergraph_M_GT01_RefProperty; // 0x02A8 (size: 0x8)

    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void ReceiveBeginPlay();
    void Updated GT01_CP00(const class UObject* Caller, const FMissionID& MissionID);
    void ExecuteUbergraph_M_GT01(int32 EntryPoint);
}; // Size: 0x2B0

#endif
