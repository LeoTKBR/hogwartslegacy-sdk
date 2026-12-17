#ifndef UE4SS_SDK_BP_AccioRing_HPP
#define UE4SS_SDK_BP_AccioRing_HPP

class ABP_AccioRing_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* SM_BCProps_RopeKnot_A;                                // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_RopeLoop_Small_01;                                 // 0x0258 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0260 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0268 (size: 0x8)
    class UStaticMeshComponent* Handle;                                               // 0x0270 (size: 0x8)
    class UStaticMeshComponent* Anchor;                                               // 0x0278 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0280 (size: 0x8)
    float Timeline_0_NewTrack_0_F46668384FA271C17171A0A843348714;                     // 0x0288 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_F46668384FA271C17171A0A843348714; // 0x028C (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0290 (size: 0x8)
    FRotator StartingRotation;                                                        // 0x0298 (size: 0xC)
    bool Looping;                                                                     // 0x02A4 (size: 0x1)
    float Time;                                                                       // 0x02A8 (size: 0x4)
    bool Disable Auto-Targeting;                                                      // 0x02AC (size: 0x1)
    bool Rope;                                                                        // 0x02AD (size: 0x1)

    void GetMainBone();
    void GetMainPrimitive();
    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_0__Loop__EventFunc();
    void OnReset();
    void SetupSfx(class UAkComponent* AkComponent);
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void Pull();
    void Release();
    void ReceiveBeginPlay();
    void Turn Off Auto Targeting();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_AccioRing(int32 EntryPoint);
}; // Size: 0x2AE

#endif
