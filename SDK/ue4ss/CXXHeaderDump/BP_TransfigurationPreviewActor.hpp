#ifndef UE4SS_SDK_BP_TransfigurationPreviewActor_HPP
#define UE4SS_SDK_BP_TransfigurationPreviewActor_HPP

class ABP_TransfigurationPreviewActor_C : public ATransfigurationPreviewActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0430 (size: 0x8)
    class UPostProcessComponent* PostProcess;                                         // 0x0438 (size: 0x8)
    class UPointLightComponent* Visibility_PointLight;                                // 0x0440 (size: 0x8)
    class USceneComponent* CentredMeshRoot;                                           // 0x0448 (size: 0x8)
    class UNiagaraComponent* NiagaraSwirl;                                            // 0x0450 (size: 0x8)
    float Timeline_0_Light_551032264E08DDD03F2778B4242AC652;                          // 0x0458 (size: 0x4)
    float Timeline_0_Distortion_551032264E08DDD03F2778B4242AC652;                     // 0x045C (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_551032264E08DDD03F2778B4242AC652; // 0x0460 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0468 (size: 0x8)
    float ConjuredFromThinAirTimeline_Light_DE9EC78A4D8C95068C93FB91E1840FD8;         // 0x0470 (size: 0x4)
    float ConjuredFromThinAirTimeline_DistortIn_DE9EC78A4D8C95068C93FB91E1840FD8;     // 0x0474 (size: 0x4)
    float ConjuredFromThinAirTimeline_DistortOut_DE9EC78A4D8C95068C93FB91E1840FD8;    // 0x0478 (size: 0x4)
    float ConjuredFromThinAirTimeline_Rotation_DE9EC78A4D8C95068C93FB91E1840FD8;      // 0x047C (size: 0x4)
    float ConjuredFromThinAirTimeline_Scale_DE9EC78A4D8C95068C93FB91E1840FD8;         // 0x0480 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> ConjuredFromThinAirTimeline__Direction_DE9EC78A4D8C95068C93FB91E1840FD8; // 0x0484 (size: 0x1)
    class UTimelineComponent* ConjuredFromThinAirTimeline;                            // 0x0488 (size: 0x8)
    FVector OriginalScale;                                                            // 0x0490 (size: 0xC)
    TArray<UMeshComponent*> GhostMeshes;                                              // 0x04A0 (size: 0x10)
    TArray<UMeshComponent*> SolidMeshes;                                              // 0x04B0 (size: 0x10)
    float ScaleFactor;                                                                // 0x04C0 (size: 0x4)
    bool Visible;                                                                     // 0x04C4 (size: 0x1)
    float GlowMult;                                                                   // 0x04C8 (size: 0x4)
    float PinchMult;                                                                  // 0x04CC (size: 0x4)
    float RefractionMult;                                                             // 0x04D0 (size: 0x4)
    float RandomSwirl;                                                                // 0x04D4 (size: 0x4)
    bool TransformingIn;                                                              // 0x04D8 (size: 0x1)
    int32 CamUID;                                                                     // 0x04DC (size: 0x4)
    class UCurveFloat* SizeToCameraDistanceCurve;                                     // 0x04E0 (size: 0x8)
    class UCurveFloat* BlendCurve;                                                    // 0x04E8 (size: 0x8)
    class UCurveFloat* SizeToVertOffsetCurve;                                         // 0x04F0 (size: 0x8)
    bool bInitializeVisibilityOnLoad;                                                 // 0x04F8 (size: 0x1)
    FVector OriginalCenter;                                                           // 0x04FC (size: 0xC)
    TEnumAsByte<E_PreviewActorState::Type> ActorState;                                // 0x0508 (size: 0x1)
    bool bTransformationMeshSwapPending;                                              // 0x0509 (size: 0x1)
    TArray<USceneComponent*> HiddenComponents;                                        // 0x0510 (size: 0x10)
    float EffectScale;                                                                // 0x0520 (size: 0x4)
    class UNiagaraSystem* ExpandEffect;                                               // 0x0528 (size: 0x8)
    class UNiagaraSystem* CollapseEffect;                                             // 0x0530 (size: 0x8)
    FRotator Rotation;                                                                // 0x0538 (size: 0xC)
    float PlayRate;                                                                   // 0x0544 (size: 0x4)
    FVector MinimumScale;                                                             // 0x0548 (size: 0xC)
    float InitialLightIntensity;                                                      // 0x0554 (size: 0x4)
    float MinimumLightCap;                                                            // 0x0558 (size: 0x4)
    float CurrentLightIntesity;                                                       // 0x055C (size: 0x4)
    float TargetLightIntensity;                                                       // 0x0560 (size: 0x4)

    void ResetToOriginalScale();
    void IsPreviewInTransition();
    void ShowBillboardComponents();
    void Set EffectScale();
    void ShowPreviewMesh();
    void HidePreviewMesh();
    void IsReadyForPlacement();
    void ShouldBeCollapsedToSwirl();
    void SetupCentredMeshRoot();
    void ConjuredFromThinAirTimeline__FinishedFunc();
    void ConjuredFromThinAirTimeline__UpdateFunc();
    void ConjuredFromThinAirTimeline__TriggerMotionBlur__EventFunc();
    void ConjuredFromThinAirTimeline__SwirlOffEvent__EventFunc();
    void ConjuredFromThinAirTimeline__BackwardsTransformationEvent__EventFunc();
    void ConjuredFromThinAirTimeline__Camera Shaker Trigger__EventFunc();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_0__NewTrack_1__EventFunc();
    void InitializeVisibility();
    void ReinitializeVisibility();
    void ReceiveTick(float DeltaSeconds);
    void ConjuredFromThinAir();
    void CancelledIntoThinAir();
    void ObjectDeselected(class AActor* InNewActor);
    void ObjectConfirmed(const TArray<AActor*>& InNewActors);
    void BlueprintInitialize();
    void OnTransformStart(class ATransfigurationPreviewActor* InNewPreview);
    void OnTransformationDone(class AActor* DestroyedActor);
    void ObjectSelected();
    void OnVanishStart();
    void OnPreviewMeshLoaded();
    void TransformedFromOtherPreview(class ATransfigurationPreviewActor* InPreviousPreview);
    void Vanish();
    void BP_OnTransformationLoaded();
    void OnTransformWithoutStyle();
    void OnReturnedToSwirl();
    void AppearFromSwirl();
    void ReturnToSwirl();
    void StartHoldConjuring(float TotalConjurationDuration, const TArray<FTransfigurationResource>& Resources, FVector WandPos);
    void ColorAboutToChange();
    void CannotHoldConjuring();
    void StartHoldVanishing();
    void CancelHoldVanishing();
    void StartHoldTransforming();
    void CancelHoldTransforming();
    void FinishHoldVanishing();
    void FinishHoldTransforming();
    void OnSizeChange(float StartScale, float EndScale);
    void ExecuteUbergraph_BP_TransfigurationPreviewActor(int32 EntryPoint);
}; // Size: 0x564

#endif
