#ifndef UE4SS_SDK_BP_StationStand2P_Shady_HPP
#define UE4SS_SDK_BP_StationStand2P_Shady_HPP

class ABP_StationStand2P_Shady_C : public ABP_Station_Propless2p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0438 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0440 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh_0;                                         // 0x0448 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_StationStand2P_Shady(int32 EntryPoint);
}; // Size: 0x450

#endif
