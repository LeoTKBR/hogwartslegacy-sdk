#ifndef UE4SS_SDK_BP_FieldGuidePage_HPP
#define UE4SS_SDK_BP_FieldGuidePage_HPP

class ABP_FieldGuidePage_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAkComponent* Ak_audio_location_start_stop;                                 // 0x0250 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0258 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0260 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x0268 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0270 (size: 0x8)
    class USceneComponent* DefaultScene;                                              // 0x0278 (size: 0x8)
    float Timeline_0_Emissive_8071C35F44CBD9FE64FA88AAFB0A9482;                       // 0x0280 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_8071C35F44CBD9FE64FA88AAFB0A9482; // 0x0284 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0288 (size: 0x8)
    bool AllowMoveToDestination;                                                      // 0x0290 (size: 0x1)
    FTransform Destination;                                                           // 0x02A0 (size: 0x30)
    bool MoveOutFromPlayer;                                                           // 0x02D0 (size: 0x1)
    bool MoveToObjectOfInterest;                                                      // 0x02D1 (size: 0x1)
    class AFieldGuideHotSpot* FieldGuideHotSpot;                                      // 0x02D8 (size: 0x8)
    float InterpSpeed;                                                                // 0x02E0 (size: 0x4)
    bool MoveBackIntoBook;                                                            // 0x02E4 (size: 0x1)
    FTimerHandle SelfDestructTimerHandle;                                             // 0x02E8 (size: 0x8)
    class UABP_PaperAndQuill_C* AnimBP;                                               // 0x02F0 (size: 0x8)
    bool CollectedByAccio;                                                            // 0x02F8 (size: 0x1)

    void AccioStart();
    void PageGoAway();
    void CollectPage();
    void ComputeMoveToObjectOfInterestDestination();
    void ComputeMoveOutFromPlayerDestination();
    void SelfDestruct();
    void MoveToDestination(float DeltaTime, float InterpSpeed, bool& ReachedDestination);
    void UserConstructionScript();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void OnSpellTooWeak(class AActor* Instigator);
    void RevelioEnd(const class UObject* Caller);
    void RevelioStart(const class UObject* Caller, float float);
    void Perceived_AutoTarget(const class UObject* Caller);
    void NoLongerPerceived_AutoTarget(const class UObject* Caller);
    void OnSpellIneffective(class AActor* Instigator);
    void InteractionInitiated(const class UObject* Caller);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void ReceiveBeginPlay();
    void OnSpellEffective(class AActor* Instigator);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void ReceiveTick(float DeltaSeconds);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_FieldGuidePage(int32 EntryPoint);
}; // Size: 0x2F9

#endif
