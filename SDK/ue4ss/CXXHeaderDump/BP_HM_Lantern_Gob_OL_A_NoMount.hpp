#ifndef UE4SS_SDK_BP_HM_Lantern_Gob_OL_A_NoMount_HPP
#define UE4SS_SDK_BP_HM_Lantern_Gob_OL_A_NoMount_HPP

class ABP_HM_Lantern_Gob_OL_A_NoMount_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_Lantern_Gob_OL_A_NoMount(int32 EntryPoint);
}; // Size: 0xA98

#endif
