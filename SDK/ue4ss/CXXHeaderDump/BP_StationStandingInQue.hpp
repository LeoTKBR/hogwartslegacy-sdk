#ifndef UE4SS_SDK_BP_StationStandingInQue_HPP
#define UE4SS_SDK_BP_StationStandingInQue_HPP

class ABP_StationStandingInQue_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0380 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh;                                           // 0x0388 (size: 0x8)
    TSoftObjectPtr<class UAnimSequence> AnimPose;                                     // 0x0390 (size: 0x28)
    TSoftObjectPtr<class USkeletalMesh> Character;                                    // 0x03B8 (size: 0x28)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_StationStandingInQue(int32 EntryPoint);
}; // Size: 0x3E0

#endif
