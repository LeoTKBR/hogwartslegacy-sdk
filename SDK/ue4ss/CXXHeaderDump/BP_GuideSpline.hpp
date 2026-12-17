#ifndef UE4SS_SDK_BP_GuideSpline_HPP
#define UE4SS_SDK_BP_GuideSpline_HPP

class ABP_GuideSpline_C : public AGuideSpline
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0488 (size: 0x8)
    float Timeline_1_BasecolorOpacity_1F0006E04BF37DED4CB85DBDE3023E3B;               // 0x0490 (size: 0x4)
    float Timeline_1_NewTrack_0_1F0006E04BF37DED4CB85DBDE3023E3B;                     // 0x0494 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_1F0006E04BF37DED4CB85DBDE3023E3B; // 0x0498 (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x04A0 (size: 0x8)
    float Timeline_0_RibbonOpacity_7C1B1AE44828561BB5866090503E04CF;                  // 0x04A8 (size: 0x4)
    float Timeline_0_flapflapboom_7C1B1AE44828561BB5866090503E04CF;                   // 0x04AC (size: 0x4)
    float Timeline_0_slowstart_7C1B1AE44828561BB5866090503E04CF;                      // 0x04B0 (size: 0x4)
    float Timeline_0_linear_7C1B1AE44828561BB5866090503E04CF;                         // 0x04B4 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_7C1B1AE44828561BB5866090503E04CF; // 0x04B8 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x04C0 (size: 0x8)
    bool CanPathStart;                                                                // 0x04C8 (size: 0x1)
    class UNiagaraComponent* SpawnedBookNiagaraRibbon;                                // 0x04D0 (size: 0x8)
    float Myplayrate;                                                                 // 0x04D8 (size: 0x4)
    TArray<USplineMeshComponent*> MySplineMeshComponentArray;                         // 0x04E0 (size: 0x10)
    float MovableRibbonDistance;                                                      // 0x04F0 (size: 0x4)
    int32 Number Of Elements;                                                         // 0x04F4 (size: 0x4)
    class UStaticMesh* New Mesh;                                                      // 0x04F8 (size: 0x8)
    float scaleMovableRibbon;                                                         // 0x0500 (size: 0x4)
    float Tangent;                                                                    // 0x0504 (size: 0x4)
    TArray<UMaterialInstanceDynamic*> dynamicinstances;                               // 0x0508 (size: 0x10)
    float BookHoveringDistanceInWorldUnits;                                           // 0x0518 (size: 0x4)
    float BookHoveringUDistance;                                                      // 0x051C (size: 0x4)
    float PlayRate;                                                                   // 0x0520 (size: 0x4)
    class UNiagaraComponent* EverLastingRibbon;                                       // 0x0528 (size: 0x8)
    int32 BackTrackComponents;                                                        // 0x0530 (size: 0x4)
    FHermesBPDelegateHandle Start guiding VFXHandle;                                  // 0x0538 (size: 0x10)
    class UNiagaraComponent* InitialNiagaraBurst;                                     // 0x0548 (size: 0x8)
    float FadeOutDuration;                                                            // 0x0550 (size: 0x4)
    class UNiagaraComponent* BookBurstNiagara;                                        // 0x0558 (size: 0x8)
    FVector PreviousBookLocation;                                                     // 0x0560 (size: 0xC)
    float MinimumSplineLengthBurstEffectsTrigger;                                     // 0x056C (size: 0x4)
    bool SecondaryBurstSpawned;                                                       // 0x0570 (size: 0x1)
    int32 PlayerProgressInComponentLengthUnits;                                       // 0x0574 (size: 0x4)
    int32 SplineLengthInComonentLengthUnits;                                          // 0x0578 (size: 0x4)
    float InitialSplineLength;                                                        // 0x057C (size: 0x4)
    class UAkComponent* AK_SecondaryBurst;                                            // 0x0580 (size: 0x8)
    float timeSinceLastCast;                                                          // 0x0588 (size: 0x4)
    float PlayerDistanceAlongSpline;                                                  // 0x058C (size: 0x4)
    int32 CurrentPrefix;                                                              // 0x0590 (size: 0x4)
    int32 PrevPrefix;                                                                 // 0x0594 (size: 0x4)
    int32 Player Progress Delta;                                                      // 0x0598 (size: 0x4)
    TArray<bool> UpdateMesh;                                                          // 0x05A0 (size: 0x10)
    TArray<FVector> StartPointTargets;                                                // 0x05B0 (size: 0x10)
    TArray<FVector> StartTangentTargets;                                              // 0x05C0 (size: 0x10)
    TArray<FVector> EndPointTargets;                                                  // 0x05D0 (size: 0x10)
    TArray<FVector> EndTangentTargets;                                                // 0x05E0 (size: 0x10)
    float MeshUpdateDeltaTime;                                                        // 0x05F0 (size: 0x4)
    float MeshUpdateInterpSpeed;                                                      // 0x05F4 (size: 0x4)
    bool GuidingStarted;                                                              // 0x05F8 (size: 0x1)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void ComputeMeshComponentTargetsFromPlayerPosition();
    void SpawnInitialBurstAndCheckIfPathCanStart();
    void PreparePathRemoval();
    void ReverseRibbon();
    void ReceiveBeginPlay();
    void StartGuidingMechanicVFX(const class UObject* Caller);
    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_BP_GuideSpline(int32 EntryPoint);
}; // Size: 0x5F9

#endif
