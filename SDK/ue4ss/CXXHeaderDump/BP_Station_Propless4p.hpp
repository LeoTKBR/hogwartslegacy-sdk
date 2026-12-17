#ifndef UE4SS_SDK_BP_Station_Propless4p_HPP
#define UE4SS_SDK_BP_Station_Propless4p_HPP

class ABP_Station_Propless4p_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UStaticMeshComponent* ParentProp;                                           // 0x0380 (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> ParentPropMesh;                                 // 0x0388 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose;                                     // 0x03B0 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose1;                                    // 0x03D8 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose2;                                    // 0x0400 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose3;                                    // 0x0428 (size: 0x28)
    class USkeletalMeshComponent* SkelMesh;                                           // 0x0450 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh1;                                          // 0x0458 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh2;                                          // 0x0460 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh3;                                          // 0x0468 (size: 0x8)
    TSoftObjectPtr<class USkeletalMesh> Character;                                    // 0x0470 (size: 0x28)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Station_Propless4p(int32 EntryPoint);
}; // Size: 0x498

#endif
