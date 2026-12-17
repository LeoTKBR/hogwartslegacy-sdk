#ifndef UE4SS_SDK_BP_Station_Bench_Townsperson_2p_HPP
#define UE4SS_SDK_BP_Station_Bench_Townsperson_2p_HPP

class ABP_Station_Bench_Townsperson_2p_C : public ABP_Station_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UStationArchitectComponent* StationArchitect;                               // 0x0380 (size: 0x8)

    void GetMainBone();
    void GetMainPrimitive();
    void OnReset();
    void SetupSfx(class UAkComponent* AkComponent);
    void ExecuteUbergraph_BP_Station_Bench_Townsperson_2p(int32 EntryPoint);
}; // Size: 0x388

#endif
