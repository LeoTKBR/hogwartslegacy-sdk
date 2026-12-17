#ifndef UE4SS_SDK_BP_Stand2PStation_HPP
#define UE4SS_SDK_BP_Stand2PStation_HPP

class ABP_Stand2PStation_C : public ABP_Station_Propless2p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0438 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0440 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Stand2PStation(int32 EntryPoint);
}; // Size: 0x448

#endif
