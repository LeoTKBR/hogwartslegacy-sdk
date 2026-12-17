#ifndef UE4SS_SDK_BP_OL_RockFence_A_HPP
#define UE4SS_SDK_BP_OL_RockFence_A_HPP

class ABP_OL_RockFence_A_C : public AActor
{
    class USplineComponent* Spline;                                                   // 0x0248 (size: 0x8)
    class UBP_SplineToolGenerator_C* BP_SplineToolGenerator;                          // 0x0250 (size: 0x8)
    float SectionLength;                                                              // 0x0258 (size: 0x4)
    TSoftObjectPtr<class UStaticMesh> Static Mesh 01;                                 // 0x0260 (size: 0x28)
    TSoftObjectPtr<class UStaticMesh> Static Mesh 02;                                 // 0x0288 (size: 0x28)
    TSoftObjectPtr<class UStaticMesh> Static Mesh 03;                                 // 0x02B0 (size: 0x28)
    TSoftObjectPtr<class UStaticMesh> Static Mesh 04;                                 // 0x02D8 (size: 0x28)
    FRandomStream Random Seed;                                                        // 0x0300 (size: 0x8)
    bool Random Meshes;                                                               // 0x0308 (size: 0x1)
    FVector Mesh Scale;                                                               // 0x030C (size: 0xC)
    bool UseHISMToolComponent;                                                        // 0x0318 (size: 0x1)
    bool RotateMeshAtOrigin;                                                          // 0x0319 (size: 0x1)
    bool Start and End Mesh;                                                          // 0x031A (size: 0x1)
    bool Use Spline Mesh by Max Angle;                                                // 0x031B (size: 0x1)
    float Max Angle Delta;                                                            // 0x031C (size: 0x4)
    float Spacing Offset;                                                             // 0x0320 (size: 0x4)
    FName In Collision Profile Name;                                                  // 0x0324 (size: 0x8)
    bool Enable Debugging;                                                            // 0x032C (size: 0x1)
    int32 Use HISMThreshold;                                                          // 0x0330 (size: 0x4)
    int32 Debug ISM Components Count;                                                 // 0x0334 (size: 0x4)
    int32 Debug Spline Mesh Components Count;                                         // 0x0338 (size: 0x4)
    int32 Debug ISM Instances Count;                                                  // 0x033C (size: 0x4)

    void RequestDestroyComponent(class UInstancedStaticMeshComponent* ISM Component, bool& Success);
    void GetStaticMeshesUsedOnSpline(TArray<UStaticMesh*>& UsedMeshes, TArray<float>& MeshChance);
    void UserConstructionScript();
}; // Size: 0x340

#endif
