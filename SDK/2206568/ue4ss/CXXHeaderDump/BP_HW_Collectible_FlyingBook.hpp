#ifndef UE4SS_SDK_BP_HW_Collectible_FlyingBook_HPP
#define UE4SS_SDK_BP_HW_Collectible_FlyingBook_HPP

class ABP_HW_Collectible_FlyingBook_C : public AFlyingBook
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class ULocalStencilBoundsHintComponent* LocalStencilBoundsHint;                   // 0x0310 (size: 0x8)
    class UChildActorComponent* BP_HM_HW_MappedItems_Marker;                          // 0x0318 (size: 0x8)
    class USplineComponent* MainSpline;                                               // 0x0320 (size: 0x8)
    class UAkComponent* Ak_BP_HW_Collectible_FlyingBook;                              // 0x0328 (size: 0x8)
    class UInteractiveObjectComponent* InteractiveObject;                             // 0x0330 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x0338 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0340 (size: 0x8)
    class USkeletalMeshComponent* SK_Paper;                                           // 0x0348 (size: 0x8)
    class UABP_FlyingPaper_C* ABP;                                                    // 0x0350 (size: 0x8)
    bool IsZSR;                                                                       // 0x0358 (size: 0x1)
    FStatList Stat List;                                                              // 0x035C (size: 0x8)
    bool bFollowSpline;                                                               // 0x0364 (size: 0x1)
    bool bStartSpline;                                                                // 0x0365 (size: 0x1)
    bool bStartFlying;                                                                // 0x0366 (size: 0x1)
    bool bSwitchPanic;                                                                // 0x0367 (size: 0x1)
    bool bOnFire;                                                                     // 0x0368 (size: 0x1)
    FName Knowledge Subject;                                                          // 0x036C (size: 0x8)
    class ABP_MapHelp_C* MapHelpClass;                                                // 0x0378 (size: 0x8)
    float No Tick Radius Meters;                                                      // 0x0380 (size: 0x4)
    class UNiagaraComponent* Fire;                                                    // 0x0388 (size: 0x8)
    FTimerHandle SubscribeToWandToolHandle;                                           // 0x0390 (size: 0x8)
    float FadeInOutDuration;                                                          // 0x0398 (size: 0x4)
    float WentToSleepTime;                                                            // 0x039C (size: 0x4)
    bool Sleeping;                                                                    // 0x03A0 (size: 0x1)
    bool Collected;                                                                   // 0x03A1 (size: 0x1)

    void StartReveal(class AActor* Instigator, bool ShowOccluded);
    void DecreaseFire(float decreaseAmount);
    void IncreaseFire(float increaseAmount, FVector Location);
    void IsPointOnFire(FVector Point, bool& OnFire);
    void StartFire(float Amount, FVector Location);
    void IncreaseWetness(class AActor* Instigator, float increaseAmount, FVector Location);
    void StartWetness(class AActor* Instigator, float Amount, FVector Location);
    void StartFreeze(class AActor* Instigator, float Amount);
    void WithinCameraDistanceMeters(FVector Position, float Distance Meters, bool UseXYDistance, bool& WithinDistance);
    void DistanceToCamera(FVector Position, bool UseXYDistance, float NoCameraDistance, float& DistanceSquared);
    void FadeInOut(EObjectFadeDirection Direction);
    void IsOnBroom(class AActor* Instigator, bool& IsOnBroom);
    void RemoveFromTickThrottler();
    void AddToTickThrottler(bool InRevelio, float RevelioRadius, bool UseXYDistance);
    void TurnOffMinimap();
    void AccioStop();
    void AccioStart();
    void UserConstructionScript();
    void OnBeginRevealFade(class AActor* Instigator);
    void OnHiddenObjectHinted(class AActor* Instigator);
    void OnHiddenObjectRevealed(class AActor* Instigator);
    void TickThrottler_KeepAlive(float DeltaTime, float DistanceSquaredToCamera);
    void OnCaughtFire(class UIncendioComponent* IncendioComponent);
    void OnCompletelyCharred();
    void OnFailedToLight();
    void OnFireExtinguished();
    void OnDecreaseWetness(float decreaseAmount);
    void OnDry(class AActor* Instigator);
    void OnFailedToWet();
    void SwitchOff(class AActor* SwitchActor);
    void OnFailedToFreeze();
    void OnThaw(class AActor* Instigator);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void ReceiveBeginPlay();
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void StartFlying(bool bPanic);
    void SwitchOn(class AActor* SwitchActor);
    void StartPanic(bool bPanic);
    void InteractionInitiated();
    void OnAttemptToSetOnFire(FVector Location);
    void OnAttemptToApplyWetness(float Amount, FVector Location);
    void OnAttemptToFreeze();
    void TickThrottler_WakeUp(float DistanceSquaredToCamera);
    void TickThrottler_GoToSleep(float DistanceSquaredToCamera);
    void Perceived_AutoTarget(const class UObject* Caller);
    void NoLongerPerceived_AutoTarget(const class UObject* Caller);
    void ActivateSpell(bool Activate);
    void SubscribeToWandTool();
    void AddToWandTool();
    void ReceiveDestroyed();
    void ActivateSpellReaction(bool newActivate);
    void UpdateTargetable();
    void Spell_Accio_Unlocked(const class UObject* Caller);
    void EnableAllSpellsChanged(const class UObject* Caller, int32 int);
    void OnEndReveal(class AActor* Instigator);
    void ReceiveTick(float DeltaSeconds);
    void DestroyActorTimer();
    void ExecuteUbergraph_BP_HW_Collectible_FlyingBook(int32 EntryPoint);
}; // Size: 0x3A2

#endif
