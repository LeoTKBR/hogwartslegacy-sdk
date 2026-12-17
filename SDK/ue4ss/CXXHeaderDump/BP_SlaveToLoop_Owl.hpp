#ifndef UE4SS_SDK_BP_SlaveToLoop_Owl_HPP
#define UE4SS_SDK_BP_SlaveToLoop_Owl_HPP

class ABP_SlaveToLoop_Owl_C : public ABP_SlaveToLoop_SkeletalMesh_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0360 (size: 0x8)
    bool GripFeet;                                                                    // 0x0368 (size: 0x1)
    TMap<FString, float> MeshBaseScales;                                              // 0x0370 (size: 0x50)

    void GetBaseScaleForMesh(class USkeletalMesh* Mesh, float& BaseScale);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SlaveToLoop_Owl(int32 EntryPoint);
}; // Size: 0x3C0

#endif
