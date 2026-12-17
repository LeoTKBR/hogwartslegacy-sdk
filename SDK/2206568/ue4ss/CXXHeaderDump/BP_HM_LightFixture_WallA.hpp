#ifndef UE4SS_SDK_BP_HM_LightFixture_WallA_HPP
#define UE4SS_SDK_BP_HM_LightFixture_WallA_HPP

class ABP_HM_LightFixture_WallA_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_LightFixture_WallA(int32 EntryPoint);
}; // Size: 0xA98

#endif
