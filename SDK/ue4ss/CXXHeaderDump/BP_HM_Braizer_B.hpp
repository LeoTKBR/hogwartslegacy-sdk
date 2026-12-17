#ifndef UE4SS_SDK_BP_HM_Braizer_B_HPP
#define UE4SS_SDK_BP_HM_Braizer_B_HPP

class ABP_HM_Braizer_B_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class UStaticMeshComponent* SM_Int_BCProps_Firepit_003;                           // 0x0A98 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_Braizer_B(int32 EntryPoint);
}; // Size: 0xAA0

#endif
