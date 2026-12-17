#ifndef UE4SS_SDK_BP_SlaveToLoop_SkeletalMesh_HPP
#define UE4SS_SDK_BP_SlaveToLoop_SkeletalMesh_HPP

class ABP_SlaveToLoop_SkeletalMesh_C : public ABP_SlaveToLoop_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x02B8 (size: 0x8)
    class USkeletalMesh* Mesh;                                                        // 0x02C0 (size: 0x8)
    FTransform Transform;                                                             // 0x02D0 (size: 0x30)
    bool RandomizeMeshOnSpawn;                                                        // 0x0300 (size: 0x1)
    TArray<USkeletalMesh*> RandomMeshes;                                              // 0x0308 (size: 0x10)
    bool RandomizeScaleOnSpawn;                                                       // 0x0318 (size: 0x1)
    float MinRandomScale;                                                             // 0x031C (size: 0x4)
    float MaxRandomScale;                                                             // 0x0320 (size: 0x4)
    class UAnimSequence* Anim;                                                        // 0x0328 (size: 0x8)
    bool RandomizePlayRateOnSpawn;                                                    // 0x0330 (size: 0x1)
    float MinRandomPlayRate;                                                          // 0x0334 (size: 0x4)
    float MaxRandomPlayRate;                                                          // 0x0338 (size: 0x4)
    float PlayRate;                                                                   // 0x033C (size: 0x4)
    float Scale;                                                                      // 0x0340 (size: 0x4)
    bool RandomizeMaterialsOnSpawn;                                                   // 0x0344 (size: 0x1)
    TArray<FSTR_MaterialSlotArray> RandomMaterials;                                   // 0x0348 (size: 0x10)
    FRandomStream Random Stream;                                                      // 0x0358 (size: 0x8)

    void SetRandomMaterials();
    void GetBaseScaleForMesh(class USkeletalMesh* Mesh, float& BaseScale);
    void SetRandomScale();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SlaveToLoop_SkeletalMesh(int32 EntryPoint);
}; // Size: 0x360

#endif
