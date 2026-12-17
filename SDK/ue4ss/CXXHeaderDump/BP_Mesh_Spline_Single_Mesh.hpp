#ifndef UE4SS_SDK_BP_Mesh_Spline_Single_Mesh_HPP
#define UE4SS_SDK_BP_Mesh_Spline_Single_Mesh_HPP

class ABP_Mesh_Spline_Single_Mesh_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class USplineComponent* Spline;                                                   // 0x0250 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0258 (size: 0x8)
    class UStaticMesh* StaticMesh;                                                    // 0x0260 (size: 0x8)
    TEnumAsByte<ESplineMeshAxis::Type> Forward Axis;                                  // 0x0268 (size: 0x1)
    bool Override Material;                                                           // 0x0269 (size: 0x1)
    class UMaterialInterface* Material;                                               // 0x0270 (size: 0x8)
    bool Override Spacing;                                                            // 0x0278 (size: 0x1)
    float spacing;                                                                    // 0x027C (size: 0x4)
    float TangentScale;                                                               // 0x0280 (size: 0x4)
    TEnumAsByte<ECollisionEnabled::Type> CollisionType;                               // 0x0284 (size: 0x1)
    FName CollisionProfile;                                                           // 0x0288 (size: 0x8)
    bool Set Mesh to Static;                                                          // 0x0290 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Mesh_Spline_Single_Mesh(int32 EntryPoint);
}; // Size: 0x291

#endif
