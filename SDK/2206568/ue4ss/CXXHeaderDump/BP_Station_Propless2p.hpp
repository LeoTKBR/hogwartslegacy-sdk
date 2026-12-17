#ifndef UE4SS_SDK_BP_Station_Propless2p_HPP
#define UE4SS_SDK_BP_Station_Propless2p_HPP

class ABP_Station_Propless2p_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> ParentPropMesh;                                 // 0x0380 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose;                                     // 0x03A8 (size: 0x28)
    class USkeletalMeshComponent* SkelMesh;                                           // 0x03D0 (size: 0x8)
    TSoftObjectPtr<class UAnimSequence> AnimPose1;                                    // 0x03D8 (size: 0x28)
    class USkeletalMeshComponent* SkelMesh1;                                          // 0x0400 (size: 0x8)
    class UStaticMeshComponent* ParentProp;                                           // 0x0408 (size: 0x8)
    TSoftObjectPtr<class USkeletalMesh> Character;                                    // 0x0410 (size: 0x28)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Station_Propless2p(int32 EntryPoint);
}; // Size: 0x438

#endif
