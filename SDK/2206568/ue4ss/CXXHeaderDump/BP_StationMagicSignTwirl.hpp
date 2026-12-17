#ifndef UE4SS_SDK_BP_StationMagicSignTwirl_HPP
#define UE4SS_SDK_BP_StationMagicSignTwirl_HPP

class ABP_StationMagicSignTwirl_C : public ABP_Station_Propless1p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0410 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0418 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh_0;                                         // 0x0420 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_StationMagicSignTwirl(int32 EntryPoint);
}; // Size: 0x428

#endif
