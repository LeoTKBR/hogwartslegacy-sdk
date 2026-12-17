#ifndef UE4SS_SDK_BP_SplineToolGenerator_HPP
#define UE4SS_SDK_BP_SplineToolGenerator_HPP

class UBP_SplineToolGenerator_C : public USplineToolGenerator
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x00D8 (size: 0x8)
    float spacing;                                                                    // 0x00E0 (size: 0x4)
    TArray<UStaticMesh*> MeshesToUse;                                                 // 0x00E8 (size: 0x10)
    bool UseRandomMeshes;                                                             // 0x00F8 (size: 0x1)
    FRandomStream RandomizationSeed;                                                  // 0x00FC (size: 0x8)
    bool RotateMeshAtOrigin;                                                          // 0x0104 (size: 0x1)
    TArray<UStaticMesh*> ValidMeshes;                                                 // 0x0108 (size: 0x10)
    int32 InstancesNeeded;                                                            // 0x0118 (size: 0x4)
    TArray<UInstancedStaticMeshComponent*> GeneratedISM;                              // 0x0120 (size: 0x10)
    bool UseStartEndMesh;                                                             // 0x0130 (size: 0x1)
    float SpawnChance;                                                                // 0x0134 (size: 0x4)
    TArray<float> Static Mesh Weights;                                                // 0x0138 (size: 0x10)
    TArray<UStaticMesh*> ValidSetMeshes;                                              // 0x0148 (size: 0x10)
    TArray<float> Mesh Chance Num;                                                    // 0x0158 (size: 0x10)
    bool UseSplineMeshByMaxAngle;                                                     // 0x0168 (size: 0x1)
    float MaxAngleDelta;                                                              // 0x016C (size: 0x4)
    float CheckEnd;                                                                   // 0x0170 (size: 0x4)
    float SplineMeshTangentScale;                                                     // 0x0174 (size: 0x4)
    float Spline Mesh Tangent Scale;                                                  // 0x0178 (size: 0x4)
    int32 Debug ISM Components Count;                                                 // 0x017C (size: 0x4)
    int32 Debug SplineMeshComponentsCount;                                            // 0x0180 (size: 0x4)
    int32 Debug ISM Instances Count;                                                  // 0x0184 (size: 0x4)
    float SpacingOffset;                                                              // 0x0188 (size: 0x4)
    float DebugOffset;                                                                // 0x018C (size: 0x4)
    FBP_SplineToolGenerator_CSplineGeneratorDebugDispatcher SplineGeneratorDebugDispatcher; // 0x0190 (size: 0x10)
    void SplineGeneratorDebugDispatcher(FString TextValue, FVector TextLocation, FVector Line1Start, FVector Line1End, FVector Line2Start, FVector Line2End);
    bool In Generate Overlap Events;                                                  // 0x01A0 (size: 0x1)
    FName In Collision Profile Name;                                                  // 0x01A4 (size: 0x8)
    float SplineLength;                                                               // 0x01AC (size: 0x4)
    bool EnableDebugging;                                                             // 0x01B0 (size: 0x1)
    class UStaticMesh* Start Mesh;                                                    // 0x01B8 (size: 0x8)
    class UStaticMesh* End Mesh;                                                      // 0x01C0 (size: 0x8)
    float SectionScaleAdjustment;                                                     // 0x01C8 (size: 0x4)
    float EndMeshOffset;                                                              // 0x01CC (size: 0x4)
    float AdjustedSpacing;                                                            // 0x01D0 (size: 0x4)
    class UInstancedStaticMeshComponent* SelectedInstanceComponent;                   // 0x01D8 (size: 0x8)
    float RemainderTolerance;                                                         // 0x01E0 (size: 0x4)
    bool Flip Mesh;                                                                   // 0x01E4 (size: 0x1)
    float InstanceLimit;                                                              // 0x01E8 (size: 0x4)
    bool UseHISM;                                                                     // 0x01EC (size: 0x1)
    int32 UseHISMThreshold;                                                           // 0x01F0 (size: 0x4)

    void AddStaticMeshComponent(FVector InTransformLocation, FRotator InRotation, FName InCollisionProfileName, float InSectionLength);
    void GetRelativeScaleToSpacing(class UStaticMesh* StaticMesh, int32 Index, float SectionLength);
    void GenerateUsageDebugData();
    void GetComponentCounts(int32& Debug ISM Components Count, int32& Debug SplineMeshComponentsCount, int32& Debug ISM Instances Count);
    void ShowDebugLines(float InDebugOffset, float StartDistance, float EndDistance);
    void PurePrintFloat(FString NewParam, float FloatValue, float& Value);
    void AddSplineMesh(int32 InSplineLoopIndex, bool InGenerateOverlapEvents, FName InCollisionProfileName);
    void GetLocationsByIndex(int32 SplineLoopIndex, float SpacingOffset, bool isSplineMesh, float& SectionStartLocation, float& SectionEndLocation);
    void CheckMaxAngle(float StartDistance, float EndDistance, int32 Index);
    void GetStaticMeshesUsedOnSpline(TArray<UStaticMesh*>& Array, TArray<UStaticMesh*>& ValidSetMeshes, TArray<float>& MeshChanceNum);
    void PickWeightedRandom(int32 NumMeshes, TArray<float>& Weights, bool& Success, int32& Return);
    void ShouldGenerateMesh(int32 CurrentIndex, int32 LastIndex, bool& Return);
    void GetValidMesh(bool& FoundSome);
    void Add ISM Component(int32 Index);
    void SelectRandomComponent(class UInstancedStaticMeshComponent*& Output);
    void GenerateInstances(class USplineComponent* Spline, float MeshSpacing, float CreateInstanceChance, const TArray<UStaticMesh*>& StaticMeshes, const TArray<float>& MeshRandomWeights, bool RandomizeMeshes, FRandomStream RandomSeed, bool RotateMeshesAtOrigin, bool FlipMesh, bool StartAndEndMesh, class UStaticMesh* StartMesh, class UStaticMesh* EndMesh, bool UseSplineMeshByMaxAngle, float MaxAngleDelta, float SpacingOffset, bool InGenerateOverlapEvents, FName InCollisionProfileName, bool EnableDebugging, int32 UseHISMThreshold);
    void ExecuteUbergraph_BP_SplineToolGenerator(int32 EntryPoint);
    void SplineGeneratorDebugDispatcher__DelegateSignature(FString TextValue, FVector TextLocation, FVector Line1Start, FVector Line1End, FVector Line2Start, FVector Line2End);
}; // Size: 0x1F4

#endif
