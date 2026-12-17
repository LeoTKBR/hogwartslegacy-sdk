#ifndef UE4SS_SDK_BP_StationMagicGoneWrong_HPP
#define UE4SS_SDK_BP_StationMagicGoneWrong_HPP

class ABP_StationMagicGoneWrong_C : public ABP_Station_Propless1p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0410 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0418 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh_0;                                         // 0x0420 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_StationMagicGoneWrong(int32 EntryPoint);
}; // Size: 0x428

#endif
