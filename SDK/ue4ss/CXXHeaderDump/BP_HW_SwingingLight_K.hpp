#ifndef UE4SS_SDK_BP_HW_SwingingLight_K_HPP
#define UE4SS_SDK_BP_HW_SwingingLight_K_HPP

class ABP_HW_SwingingLight_K_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HW_SwingingLight_K(int32 EntryPoint);
}; // Size: 0xA98

#endif
