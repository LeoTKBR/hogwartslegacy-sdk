#ifndef UE4SS_SDK_BP_Station_Propless1p_HPP
#define UE4SS_SDK_BP_Station_Propless1p_HPP

class ABP_Station_Propless1p_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh;                                           // 0x0380 (size: 0x8)
    class UStaticMeshComponent* ParentProp;                                           // 0x0388 (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> ParentPropMesh;                                 // 0x0390 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose;                                     // 0x03B8 (size: 0x28)
    TSoftObjectPtr<class USkeletalMesh> Character;                                    // 0x03E0 (size: 0x28)
    float AnimTime(Sec);                                                              // 0x0408 (size: 0x4)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Station_Propless1p(int32 EntryPoint);
}; // Size: 0x40C

#endif
