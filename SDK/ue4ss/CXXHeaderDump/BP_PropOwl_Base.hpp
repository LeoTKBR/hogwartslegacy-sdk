#ifndef UE4SS_SDK_BP_PropOwl_Base_HPP
#define UE4SS_SDK_BP_PropOwl_Base_HPP

class ABP_PropOwl_Base_C : public APropOwl
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0398 (size: 0x8)
    class UAnimationArchitectComponent* AnimationArchitect;                           // 0x03A0 (size: 0x8)
    class UCognitionStimuliSourceComponent* CognitionStimuliSource;                   // 0x03A8 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x03B0 (size: 0x8)
    TArray<USkeletalMesh*> RandomMeshes;                                              // 0x03B8 (size: 0x10)
    TArray<FSTR_MaterialSlotArray> RandomMaterials;                                   // 0x03C8 (size: 0x10)
    bool RandomizeMeshOnSpawn;                                                        // 0x03D8 (size: 0x1)
    class USkeletalMesh* Mesh;                                                        // 0x03E0 (size: 0x8)
    bool RandomizeMaterialsOnSpawn;                                                   // 0x03E8 (size: 0x1)
    bool RandomizeScaleOnSpawn;                                                       // 0x03E9 (size: 0x1)
    float MinRandomScale;                                                             // 0x03EC (size: 0x4)
    float MaxRandomScale;                                                             // 0x03F0 (size: 0x4)
    bool AutoTargetable;                                                              // 0x03F4 (size: 0x1)
    TArray<TSoftObjectPtr<class USkeletalMesh>> AllMeshes;                            // 0x03F8 (size: 0x10)
    bool GripFeet;                                                                    // 0x0408 (size: 0x1)
    TMap<FString, float> MeshBaseScales;                                              // 0x0410 (size: 0x50)
    bool EnableFootstep;                                                              // 0x0460 (size: 0x1)

    void Set Random Materials();
    void GetBaseScaleForMesh(class USkeletalMesh* Mesh, float& BaseScale);
    void SetRandomScale();
    void CycleMesh();
    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_PropOwl_Base(int32 EntryPoint);
}; // Size: 0x461

#endif
