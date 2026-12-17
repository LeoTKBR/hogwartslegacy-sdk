#ifndef UE4SS_SDK_BP_StationHeadlessHunt_HeadToss_HPP
#define UE4SS_SDK_BP_StationHeadlessHunt_HeadToss_HPP

class ABP_StationHeadlessHunt_HeadToss_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0380 (size: 0x8)
    TSoftObjectPtr<class UStaticMesh> ParentPropMesh;                                 // 0x0388 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose;                                     // 0x03B0 (size: 0x28)
    TSoftObjectPtr<class UAnimSequence> AnimPose1;                                    // 0x03D8 (size: 0x28)
    class UStaticMeshComponent* ParentProp;                                           // 0x0400 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh;                                           // 0x0408 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh1;                                          // 0x0410 (size: 0x8)
    TSoftObjectPtr<class USkeletalMesh> Character;                                    // 0x0418 (size: 0x28)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_StationHeadlessHunt_HeadToss(int32 EntryPoint);
}; // Size: 0x440

#endif
