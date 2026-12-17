#ifndef UE4SS_SDK_BP_BenchStation_Propless_HPP
#define UE4SS_SDK_BP_BenchStation_Propless_HPP

class ABP_BenchStation_Propless_C : public ABP_Station_Propless2p_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0438 (size: 0x8)
    class UStaticMeshComponent* Bench Front Edge Reference Plane;                     // 0x0440 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0448 (size: 0x8)
    bool IsBenchAlignmentVisible?;                                                    // 0x0450 (size: 0x1)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_BenchStation_Propless(int32 EntryPoint);
}; // Size: 0x451

#endif
