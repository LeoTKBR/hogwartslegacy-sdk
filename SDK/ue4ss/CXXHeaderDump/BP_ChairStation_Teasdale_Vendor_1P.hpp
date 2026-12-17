#ifndef UE4SS_SDK_BP_ChairStation_Teasdale_Vendor_1P_HPP
#define UE4SS_SDK_BP_ChairStation_Teasdale_Vendor_1P_HPP

class ABP_ChairStation_Teasdale_Vendor_1P_C : public ABP_Station_Propless1p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0410 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0418 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_ChairStation_Teasdale_Vendor_1P(int32 EntryPoint);
}; // Size: 0x420

#endif
