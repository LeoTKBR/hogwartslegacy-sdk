#ifndef UE4SS_SDK_BP_TransfigurationMovementStyle_DefaultGround_HPP
#define UE4SS_SDK_BP_TransfigurationMovementStyle_DefaultGround_HPP

class ABP_TransfigurationMovementStyle_DefaultGround_C : public ABP_TransfigurationMovementStyle_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x05E8 (size: 0x8)
    class UDecalComponent* RegionDecal9;                                              // 0x05F0 (size: 0x8)
    class UDecalComponent* RegionDecal8;                                              // 0x05F8 (size: 0x8)
    class UDecalComponent* RegionDecal7;                                              // 0x0600 (size: 0x8)
    class UDecalComponent* RegionDecal6;                                              // 0x0608 (size: 0x8)
    class UDecalComponent* RegionDecal5;                                              // 0x0610 (size: 0x8)
    class UDecalComponent* RegionDecal4;                                              // 0x0618 (size: 0x8)
    class UDecalComponent* RegionDecal3;                                              // 0x0620 (size: 0x8)
    class UDecalComponent* RegionDecal2;                                              // 0x0628 (size: 0x8)
    class UDecalComponent* RegionDecal1;                                              // 0x0630 (size: 0x8)
    class USceneComponent* Region9;                                                   // 0x0638 (size: 0x8)
    class USceneComponent* Region8;                                                   // 0x0640 (size: 0x8)
    class USceneComponent* Region7;                                                   // 0x0648 (size: 0x8)
    class USceneComponent* Region6;                                                   // 0x0650 (size: 0x8)
    class USceneComponent* Region5;                                                   // 0x0658 (size: 0x8)
    class USceneComponent* Region4;                                                   // 0x0660 (size: 0x8)
    class USceneComponent* Region3;                                                   // 0x0668 (size: 0x8)
    class USceneComponent* Region2;                                                   // 0x0670 (size: 0x8)
    class USceneComponent* Region1;                                                   // 0x0678 (size: 0x8)
    class USceneComponent* RegionDecals;                                              // 0x0680 (size: 0x8)
    class UStaticMeshComponent* BeamBMesh;                                            // 0x0688 (size: 0x8)
    class UStaticMeshComponent* BeamCMesh;                                            // 0x0690 (size: 0x8)
    class UStaticMeshComponent* BeamDMesh;                                            // 0x0698 (size: 0x8)
    class UStaticMeshComponent* BeamAMesh;                                            // 0x06A0 (size: 0x8)
    class USceneComponent* BeamD;                                                     // 0x06A8 (size: 0x8)
    class USceneComponent* BeamC;                                                     // 0x06B0 (size: 0x8)
    class USceneComponent* BeamB;                                                     // 0x06B8 (size: 0x8)
    class USceneComponent* BeamA;                                                     // 0x06C0 (size: 0x8)
    class UDecalComponent* Decal;                                                     // 0x06C8 (size: 0x8)
    class UStaticMeshComponent* Beam4Mesh;                                            // 0x06D0 (size: 0x8)
    class USceneComponent* Beam4;                                                     // 0x06D8 (size: 0x8)
    class UStaticMeshComponent* Beam3Mesh;                                            // 0x06E0 (size: 0x8)
    class USceneComponent* Beam3;                                                     // 0x06E8 (size: 0x8)
    class UStaticMeshComponent* Beam2Mesh;                                            // 0x06F0 (size: 0x8)
    class USceneComponent* Beam2;                                                     // 0x06F8 (size: 0x8)
    class UStaticMeshComponent* Beam1Mesh;                                            // 0x0700 (size: 0x8)
    class USceneComponent* Beam1;                                                     // 0x0708 (size: 0x8)
    class USceneComponent* Beams;                                                     // 0x0710 (size: 0x8)
    float PlaceTimeline_DistanceFromSurface_E1E02CDF45363D0D74CF43B8D0F7B6EB;         // 0x0718 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> PlaceTimeline__Direction_E1E02CDF45363D0D74CF43B8D0F7B6EB; // 0x071C (size: 0x1)
    class UTimelineComponent* PlaceTimeline;                                          // 0x0720 (size: 0x8)
    float MovementTimeline_HeightOffset_51B15FD044B4AD220542F59FD1F5B2A3;             // 0x0728 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> MovementTimeline__Direction_51B15FD044B4AD220542F59FD1F5B2A3; // 0x072C (size: 0x1)
    class UTimelineComponent* MovementTimeline;                                       // 0x0730 (size: 0x8)
    float LiftTimeline_DistanceFromSurface_DD302BA54D96212CC51A4C821CF49AD2;          // 0x0738 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> LiftTimeline__Direction_DD302BA54D96212CC51A4C821CF49AD2; // 0x073C (size: 0x1)
    class UTimelineComponent* LiftTimeline;                                           // 0x0740 (size: 0x8)
    FTransform TransformOffset;                                                       // 0x0750 (size: 0x30)
    float LevitationDistance;                                                         // 0x0780 (size: 0x4)
    class UMaterialInterface* ValidBeamMaterial;                                      // 0x0788 (size: 0x8)
    class UMaterialInterface* ErrorBeamMaterial;                                      // 0x0790 (size: 0x8)
    class UMaterialInterface* ValidPlacementMaterial;                                 // 0x0798 (size: 0x8)
    class UMaterialInterface* ErrorPlacementMaterial;                                 // 0x07A0 (size: 0x8)
    class UMaterialInterface* ErrorEdgeMaterial;                                      // 0x07A8 (size: 0x8)
    TArray<bool> BeamLit;                                                             // 0x07B0 (size: 0x10)
    float BeamOffsetFromEdge;                                                         // 0x07C0 (size: 0x4)
    TArray<UDecalComponent*> AllRegionDecals;                                         // 0x07C8 (size: 0x10)
    TArray<UStaticMeshComponent*> AllBeams;                                           // 0x07D8 (size: 0x10)
    TArray<USceneComponent*> AllRegions;                                              // 0x07E8 (size: 0x10)
    class ABP_TransfigurationPreviewPlacementAnimator_C* PlacementAnimator;           // 0x07F8 (size: 0x8)

    void SetWallTransformFromBounds(const FVector& LocalExtent, const FVector& LocalLocation);
    void SetTransformFromBounds(const FVector& LocalExtent, const FVector& LocalLocation);
    void Update Decals Visibility(bool CanPlace);
    void SetBeamBlockedState(class UPrimitiveComponent* BeamComponent, bool IsBlocked);
    void UpdateBeamStates();
    void LiftTimeline__FinishedFunc();
    void LiftTimeline__UpdateFunc();
    void MovementTimeline__FinishedFunc();
    void MovementTimeline__UpdateFunc();
    void PlaceTimeline__FinishedFunc();
    void PlaceTimeline__UpdateFunc();
    void PlaceTimeline__Impact__EventFunc();
    void Lift();
    void Place();
    void ReceiveTick(float DeltaSeconds);
    void CanPlace(bool bCanPlace);
    void ShowDecal(bool bShow);
    void ClearLitBeams();
    void ReceiveBeginPlay();
    void ShowBeamAtLocalLocation(const FVector& InLocationLocal);
    void ExecuteUbergraph_BP_TransfigurationMovementStyle_DefaultGround(int32 EntryPoint);
}; // Size: 0x800

#endif
