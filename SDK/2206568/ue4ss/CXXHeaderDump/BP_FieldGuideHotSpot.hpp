#ifndef UE4SS_SDK_BP_FieldGuideHotSpot_HPP
#define UE4SS_SDK_BP_FieldGuideHotSpot_HPP

class ABP_FieldGuideHotSpot_C : public AFieldGuideHotSpot
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UAkComponent* AkComponent;                                                  // 0x02D8 (size: 0x8)
    class USkeletalMeshComponent* GhostPageHint;                                      // 0x02E0 (size: 0x8)
    class USphereComponent* Twinkle;                                                  // 0x02E8 (size: 0x8)
    class USphereComponent* SphereCollision;                                          // 0x02F0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02F8 (size: 0x8)
    class ABP_FieldGuidePage_C* FieldGuidePage;                                       // 0x0300 (size: 0x8)
    TSubclassOf<class ABP_MapHelp_C> MapHelpClass;                                    // 0x0308 (size: 0x8)
    class UNiagaraComponent* SparkleComponent;                                        // 0x0310 (size: 0x8)
    FTimerHandle DelayedRegisterTimerHandle;                                          // 0x0318 (size: 0x8)
    class USkinFXComponent* Skin FXComponent;                                         // 0x0320 (size: 0x8)
    bool CollectedViaAccio;                                                           // 0x0328 (size: 0x1)
    bool FieldGuidePageRevealed;                                                      // 0x0329 (size: 0x1)
    bool FieldGuideHidden;                                                            // 0x032A (size: 0x1)
    bool FieldGuideInOuterRadius;                                                     // 0x032B (size: 0x1)
    bool FieldGuideMissionUnlocked;                                                   // 0x032C (size: 0x1)
    class UMaterialInstanceDynamic* MAT_Quill;                                        // 0x0330 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Page;                                         // 0x0338 (size: 0x8)
    float PassiveHint_Interval;                                                       // 0x0340 (size: 0x4)
    float PassiveHint_FXDuration;                                                     // 0x0344 (size: 0x4)
    float Ping_FXDuration;                                                            // 0x0348 (size: 0x4)
    float ActiveHint_FXDuration;                                                      // 0x034C (size: 0x4)

    void CheckShowFieldGuidePage();
    void CheckShowFieldGuideHint();
    void SetFieldGuideCollected(bool Flag);
    void SetFieldGUideMissionUnlocked(bool Flag);
    void SetFieldGuideInOuterRadius(bool Flag);
    void SetGuideHidden(bool Flag);
    void SetGuidePageRevealed(bool Flag);
    void SetPageActor(class ABP_FieldGuidePage_C* InPageActor);
    void GetPageActor(class ABP_FieldGuidePage_C*& NewParam);
    void SpawnPageAndQuill();
    void DestroyPageAndQuill();
    void HideRevealHint();
    void ShowRevealHint();
    void DeactivateThisHotSpot();
    void ActivateThisHotSpot();
    void ExitOuterRadius();
    void Enter Outer Radius();
    void InteractionInitiated(const class UObject* Caller);
    void BndEvt__SphereCollision_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void BndEvt__SphereCollision_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void SceneRigActionTakingControl(const class UObject* Caller);
    void SceneRigActionReleasingControl(const class UObject* Caller);
    void ExitedOuterRadius();
    void RevealedByRevelio();
    void EnteredOuterRadius();
    void DelayedRegisterForInteract();
    void Hide();
    void Show();
    void ShowNonCinematicElements(const class UObject* Caller);
    void HideNonCinematicElements(const class UObject* Caller);
    void MenuTabLockChanged(const class UObject* Caller, const FLockManagerLock& Lock);
    void ExitedHotSpotRadius();
    void HintedByRevelio(const bool bWasHintedAt);
    void Ping();
    void EnteredHotSpotRadius();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FieldGuideHotSpot(int32 EntryPoint);
}; // Size: 0x350

#endif
