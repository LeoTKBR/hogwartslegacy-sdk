#ifndef UE4SS_SDK_BP_StationHeadlessHunt_JuggleMulti_HPP
#define UE4SS_SDK_BP_StationHeadlessHunt_JuggleMulti_HPP

class ABP_StationHeadlessHunt_JuggleMulti_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0380 (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> ParentPropMesh;                                 // 0x0388 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose;                                     // 0x03B0 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose1;                                    // 0x03D8 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose2;                                    // 0x0400 (size: 0x28)
    class UStaticMeshComponent* ParentProp;                                           // 0x0428 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh;                                           // 0x0430 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh1;                                          // 0x0438 (size: 0x8)
    class USkeletalMeshComponent* Skel Mesh 2;                                        // 0x0440 (size: 0x8)
    TSoftObjectPtr<class USkeletalMesh> Character;                                    // 0x0448 (size: 0x28)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_StationHeadlessHunt_JuggleMulti(int32 EntryPoint);
}; // Size: 0x470

#endif
