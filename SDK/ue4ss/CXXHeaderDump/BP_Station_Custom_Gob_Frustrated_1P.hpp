#ifndef UE4SS_SDK_BP_Station_Custom_Gob_Frustrated_1P_HPP
#define UE4SS_SDK_BP_Station_Custom_Gob_Frustrated_1P_HPP

class ABP_Station_Custom_Gob_Frustrated_1P_C : public ABP_Station_Propless1p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0410 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0418 (size: 0x8)
    class USkeletalMeshComponent* SkelMesh_0;                                         // 0x0420 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Station_Custom_Gob_Frustrated_1P(int32 EntryPoint);
}; // Size: 0x428

#endif
