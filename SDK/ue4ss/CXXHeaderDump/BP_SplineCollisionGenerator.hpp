#ifndef UE4SS_SDK_BP_SplineCollisionGenerator_HPP
#define UE4SS_SDK_BP_SplineCollisionGenerator_HPP

class UBP_SplineCollisionGenerator_C : public UActorComponent
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class UInstancedStaticMeshComponent* InstancedStaticMeshComponent;                // 0x00D8 (size: 0x8)
    class USplineComponent* SplineComponent;                                          // 0x00E0 (size: 0x8)
    float CheckIntervalDistance;                                                      // 0x00E8 (size: 0x4)
    float MaxAngleDelta;                                                              // 0x00EC (size: 0x4)
    float WallWidth;                                                                  // 0x00F0 (size: 0x4)
    float WallHeight;                                                                 // 0x00F4 (size: 0x4)
    bool HiddenInGame;                                                                // 0x00F8 (size: 0x1)
    float SplineLength;                                                               // 0x00FC (size: 0x4)
    bool Finished;                                                                    // 0x0100 (size: 0x1)
    bool Clockwise;                                                                   // 0x0101 (size: 0x1)
    float SegmentStart;                                                               // 0x0104 (size: 0x4)
    float SegmentEnd;                                                                 // 0x0108 (size: 0x4)
    float PreviousSegmentStart;                                                       // 0x010C (size: 0x4)
    float PreviousSegmentEnd;                                                         // 0x0110 (size: 0x4)
    float CheckEnd;                                                                   // 0x0114 (size: 0x4)
    FVector OutsideCornerPoint;                                                       // 0x0118 (size: 0xC)
    FVector ProjectedCornerPoint;                                                     // 0x0124 (size: 0xC)
    FVector OffsetedStartPoint;                                                       // 0x0130 (size: 0xC)
    class UPhysicalMaterial* PhysicsMaterial;                                         // 0x0140 (size: 0x8)
    bool GenerateOverlapEvents;                                                       // 0x0148 (size: 0x1)
    bool UseCollisionPreset;                                                          // 0x0149 (size: 0x1)
    FName CollisionPresetName;                                                        // 0x014C (size: 0x8)
    TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled;                            // 0x0154 (size: 0x1)
    TEnumAsByte<ECollisionChannel> ObjectType;                                        // 0x0155 (size: 0x1)
    TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> CollisionResponseOverrides; // 0x0158 (size: 0x50)
    FText GenerationReport;                                                           // 0x01A8 (size: 0x18)
    FLinearColor WallColor;                                                           // 0x01C0 (size: 0x10)
    bool Loops;                                                                       // 0x01D0 (size: 0x1)
    class USplineComponent* SplineHelper;                                             // 0x01D8 (size: 0x8)
    bool Use Pitch;                                                                   // 0x01E0 (size: 0x1)

    void SnapInstancesToSpline();
    void CreateSplineHelper();
    void GetGenerationReport(FText& Result);
    void Get Map Values(int32 Index, const TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>>& TargetMap, TEnumAsByte<ECollisionResponse>& Output);
    void GetProjectedCornerPoint(float EndDistance, const FVector& CornerPoint, bool TurnDirection);
    void GetOutsideCornerPoint(float LastStart, FVector OffsetStartPoint, float LastEnd, bool TurnDirection);
    void GetTurnDirection(float LastStart, float LastEnd, float CheckEnd);
    void FindAngle(float AB Length, float C Length, float& Angle);
    void GetAbsDelta(FRotator A, FRotator b, float& Yaw);
    void Get Location At Distance Along Spline(float Distance);
    void CheckAngleDelta(float StartDistance, float EndDistance, float CheckDistance);
    void CreateNewInstance(FVector BoxStart, FVector BoxEnd);
    void GenerateCollisionInstances(class USplineComponent* SplineComponent, class UInstancedStaticMeshComponent* InstancedStaticMeshComponent, FF_SplineCollisionGenerationSettings GenerationSettings, bool UsePitch);
    void ExecuteUbergraph_BP_SplineCollisionGenerator(int32 EntryPoint);
}; // Size: 0x1E1

#endif
