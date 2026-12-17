#ifndef UE4SS_SDK_BP_HM_Spline_Parent_HPP
#define UE4SS_SDK_BP_HM_Spline_Parent_HPP

class ABP_HM_Spline_Parent_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0250 (size: 0x8)
    class UBP_SplineToolGenerator_C* BP_SplineToolGenerator;                          // 0x0258 (size: 0x8)
    class UBP_SplineCollisionGenerator_C* BP_SplineCollisionGenerator;                // 0x0260 (size: 0x8)
    bool UseHISMToolComponent;                                                        // 0x0268 (size: 0x1)
    float Section Length;                                                             // 0x026C (size: 0x4)
    class USplineMeshComponent* Spline Mesh;                                          // 0x0270 (size: 0x8)
    int32 Last Index;                                                                 // 0x0278 (size: 0x4)
    float Normalize;                                                                  // 0x027C (size: 0x4)
    int32 Mesh Select;                                                                // 0x0280 (size: 0x4)
    bool Random Mesh;                                                                 // 0x0284 (size: 0x1)
    FRandomStream Random Seed;                                                        // 0x0288 (size: 0x8)
    TArray<TSoftObjectPtr<class UStaticMesh>> Meshes;                                 // 0x0290 (size: 0x10)
    TArray<int32> Location Array;                                                     // 0x02A0 (size: 0x10)
    bool Snap;                                                                        // 0x02B0 (size: 0x1)
    TEnumAsByte<ESplinePointType::Type> Spline Type;                                  // 0x02B1 (size: 0x1)
    bool Closed Spline;                                                               // 0x02B2 (size: 0x1)
    TEnumAsByte<ESplineMeshAxis::Type> Forward Axis;                                  // 0x02B3 (size: 0x1)
    bool Tag Visibility;                                                              // 0x02B4 (size: 0x1)
    class UStaticMeshComponent* Start SM;                                             // 0x02B8 (size: 0x8)
    bool StartAndEndMesh;                                                             // 0x02C0 (size: 0x1)
    class UStaticMesh* Start Mesh;                                                    // 0x02C8 (size: 0x8)
    class UStaticMeshComponent* End SM;                                               // 0x02D0 (size: 0x8)
    class UStaticMesh* End Mesh;                                                      // 0x02D8 (size: 0x8)
    bool LimitStretch;                                                                // 0x02E0 (size: 0x1)
    FVector EndMeshROTAdjustment;                                                     // 0x02E4 (size: 0xC)
    float SectionOffset;                                                              // 0x02F0 (size: 0x4)
    TMap<USplineMeshComponent*, int32> Spline Mesh Array;                             // 0x02F8 (size: 0x50)
    bool AlternateSplineMeshes;                                                       // 0x0348 (size: 0x1)
    float Spline Length;                                                              // 0x034C (size: 0x4)
    bool Reorder Meshes;                                                              // 0x0350 (size: 0x1)
    TArray<int32> Set to A;                                                           // 0x0358 (size: 0x10)
    TArray<int32> Set to B;                                                           // 0x0368 (size: 0x10)
    TArray<int32> Set to C;                                                           // 0x0378 (size: 0x10)
    TArray<int32> Set to D;                                                           // 0x0388 (size: 0x10)
    bool Cast Shadows;                                                                // 0x0398 (size: 0x1)
    float CheckDistance;                                                              // 0x039C (size: 0x4)
    float AngleThreshold;                                                             // 0x03A0 (size: 0x4)
    float BoxHeight;                                                                  // 0x03A4 (size: 0x4)
    float BoxWidth;                                                                   // 0x03A8 (size: 0x4)
    bool UsePitch;                                                                    // 0x03AC (size: 0x1)
    FText Report;                                                                     // 0x03B0 (size: 0x18)
    class UPhysicalMaterial* PhysicsMaterial;                                         // 0x03C8 (size: 0x8)
    bool GenerateOverlapEvents;                                                       // 0x03D0 (size: 0x1)
    bool UseBaseCollisionProfile;                                                     // 0x03D1 (size: 0x1)
    FName BaseCollisionProfileName;                                                   // 0x03D4 (size: 0x8)
    TEnumAsByte<ECollisionEnabled::Type> CollisionEnabled;                            // 0x03DC (size: 0x1)
    TEnumAsByte<ECollisionChannel> ObjectType;                                        // 0x03DD (size: 0x1)
    TMap<TEnumAsByte<ECollisionChannel>, TEnumAsByte<ECollisionResponse>> TraceResponsesOverrides; // 0x03E0 (size: 0x50)
    bool CreateBoxCollisions;                                                         // 0x0430 (size: 0x1)
    class UHierarchicalInstancedStaticMeshComponent* CollisionHISM;                   // 0x0438 (size: 0x8)
    bool RotateMeshAtOrigin;                                                          // 0x0440 (size: 0x1)
    bool Flip Mesh;                                                                   // 0x0441 (size: 0x1)
    FLinearColor Wall Color;                                                          // 0x0444 (size: 0x10)
    bool Use Spline Mesh by Max Angle;                                                // 0x0454 (size: 0x1)
    float Max Angle Delta;                                                            // 0x0458 (size: 0x4)
    float Spacing Offset;                                                             // 0x045C (size: 0x4)
    FName In Collision Profile Name;                                                  // 0x0460 (size: 0x8)
    bool Enable Debugging;                                                            // 0x0468 (size: 0x1)
    int32 Debug ISM Components Count;                                                 // 0x046C (size: 0x4)
    int32 Debug Spline Mesh Components Count;                                         // 0x0470 (size: 0x4)
    int32 Debug ISM Instances Count;                                                  // 0x0474 (size: 0x4)
    float Start Mesh Offset;                                                          // 0x0478 (size: 0x4)
    float End Mesh Offset;                                                            // 0x047C (size: 0x4)
    int32 Use HISMThreshold;                                                          // 0x0480 (size: 0x4)

    void Request Destroy Spline Helper(class USplineComponent* SplineHelper, bool& Success);
    void RequestDestroyComponent(class UInstancedStaticMeshComponent* ISM Component, bool& Success);
    void GetFoliageActors(TArray<AInstancedFoliageActor*>& OutActors);
    void GetStaticMeshesUsedOnSpline(TArray<UStaticMesh*>& UsedMeshes, TArray<float>& MeshChance);
    void ReOrderSplineMeshes();
    void AlternateMeshes();
    void Spline Constructor();
    void Location Tags();
    void UserConstructionScript();
    void Show Location Tags();
    void ExecuteUbergraph_BP_HM_Spline_Parent(int32 EntryPoint);
}; // Size: 0x484

#endif
