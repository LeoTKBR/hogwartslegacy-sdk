#ifndef UE4SS_SDK_BP_RotatingMesh_HPP
#define UE4SS_SDK_BP_RotatingMesh_HPP

class ABP_RotatingMesh_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UStaticMeshComponent* StaticMesh;                                           // 0x0250 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0258 (size: 0x8)
    class UArrowComponent* Arrow;                                                     // 0x0260 (size: 0x8)
    class UStaticMesh* RotatingMesh;                                                  // 0x0268 (size: 0x8)
    float Rotation Rate;                                                              // 0x0270 (size: 0x4)
    bool ReceiveRotation;                                                             // 0x0274 (size: 0x1)
    FVector RotationAxis;                                                             // 0x0278 (size: 0xC)

    void SetRelativeRotation();
    void UserConstructionScript();
    void UpdateRotation();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_RotatingMesh(int32 EntryPoint);
}; // Size: 0x284

#endif
