#ifndef UE4SS_SDK_BP_master_tree_root_spline_HPP
#define UE4SS_SDK_BP_master_tree_root_spline_HPP

class ABP_master_tree_root_spline_C : public AActor
{
    class USplineComponent* Spline1;                                                  // 0x0248 (size: 0x8)
    class USceneComponent* spline_mesh;                                               // 0x0250 (size: 0x8)
    class UMeshComponent* MeshComponent;                                              // 0x0258 (size: 0x8)
    class UMaterialInstanceDynamic* Dynamic Material;                                 // 0x0260 (size: 0x8)
    class UMaterialInstanceDynamic* Dynamic Material1;                                // 0x0268 (size: 0x8)
    class UMaterialInstanceDynamic* Dynamic Material2;                                // 0x0270 (size: 0x8)
    bool Draw Final (Disable for Preview - Better Performance);                       // 0x0278 (size: 0x1)
    bool Draw Meshes (Disable for quicker spline creation);                           // 0x0279 (size: 0x1)
    float Start_Scale;                                                                // 0x027C (size: 0x4)
    float End_Scale;                                                                  // 0x0280 (size: 0x4)
    FVector2D Lastscale Value;                                                        // 0x0284 (size: 0x8)
    FVector2D Firstscale Value;                                                       // 0x028C (size: 0x8)
    int32 Index Number;                                                               // 0x0294 (size: 0x4)
    class USplineMeshComponent* SplineMesh1;                                          // 0x0298 (size: 0x8)
    class UStaticMesh* SplineMesh;                                                    // 0x02A0 (size: 0x8)
    class UStaticMesh* EndMesh;                                                       // 0x02A8 (size: 0x8)
    float Spline_Start;                                                               // 0x02B0 (size: 0x4)
    float SplineEnd;                                                                  // 0x02B4 (size: 0x4)
    float SplineLength;                                                               // 0x02B8 (size: 0x4)
    class UMaterialInterface* Choose Material;                                        // 0x02C0 (size: 0x8)
    class UMaterialInterface* Choose Material_LOD2;                                   // 0x02C8 (size: 0x8)
    float vertical_tiling_amount;                                                     // 0x02D0 (size: 0x4)
    float horizontal_tiling_amount;                                                   // 0x02D4 (size: 0x4)
    float Tesselation Scale;                                                          // 0x02D8 (size: 0x4)
    float Tesselation_Fade_Distance;                                                  // 0x02DC (size: 0x4)
    int32 GetNumSplinePoints;                                                         // 0x02E0 (size: 0x4)
    TArray<FSTR_Tree_Twist_Data> Tree_Twist_Per_Spline_Point;                         // 0x02E8 (size: 0x10)
    class USplineMeshComponent* SplineMesh2;                                          // 0x02F8 (size: 0x8)
    float Spline Start2;                                                              // 0x0300 (size: 0x4)
    float SplineEnd2;                                                                 // 0x0304 (size: 0x4)
    FVector2D Firstscale Value2;                                                      // 0x0308 (size: 0x8)
    int32 Last Index;                                                                 // 0x0310 (size: 0x4)
    class UPhysicsConstraintComponent* Physics_Constraint;                            // 0x0318 (size: 0x8)
    class UPhysicsConstraintComponent* NewVar0;                                       // 0x0320 (size: 0x8)

    void UserConstructionScript();
}; // Size: 0x328

#endif
