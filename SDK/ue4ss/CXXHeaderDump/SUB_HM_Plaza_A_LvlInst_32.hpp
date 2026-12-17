#ifndef UE4SS_SDK_SUB_HM_Plaza_A_LvlInst_32_HPP
#define UE4SS_SDK_SUB_HM_Plaza_A_LvlInst_32_HPP

class ASUB_HM_Plaza_A_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    class ABP_Station_Bench_Townsperson_2p_C* BP_Station_Bench_Townsperson_2p13_2_ExecuteUbergraph_SUB_HM_Plaza_A_RefProperty; // 0x0258 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_SUB_HM_Plaza_A(int32 EntryPoint);
}; // Size: 0x260

#endif
