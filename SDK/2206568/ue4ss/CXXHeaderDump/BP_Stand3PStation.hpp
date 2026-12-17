#ifndef UE4SS_SDK_BP_Stand3PStation_HPP
#define UE4SS_SDK_BP_Stand3PStation_HPP

class ABP_Stand3PStation_C : public ABP_Station_Propless3p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0468 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0470 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Stand3PStation(int32 EntryPoint);
}; // Size: 0x478

#endif
