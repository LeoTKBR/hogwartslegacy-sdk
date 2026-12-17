#ifndef UE4SS_SDK_BP_HM_SwingingLight_D_HPP
#define UE4SS_SDK_BP_HM_SwingingLight_D_HPP

class ABP_HM_SwingingLight_D_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_SwingingLight_D(int32 EntryPoint);
}; // Size: 0xA98

#endif
