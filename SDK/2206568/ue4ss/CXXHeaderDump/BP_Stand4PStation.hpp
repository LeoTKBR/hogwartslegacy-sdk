#ifndef UE4SS_SDK_BP_Stand4PStation_HPP
#define UE4SS_SDK_BP_Stand4PStation_HPP

class ABP_Stand4PStation_C : public ABP_Station_Propless4p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0498 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x04A0 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Stand4PStation(int32 EntryPoint);
}; // Size: 0x4A8

#endif
