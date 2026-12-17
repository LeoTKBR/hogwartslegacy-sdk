#ifndef UE4SS_SDK_BP_HM_Braizer_D_HPP
#define UE4SS_SDK_BP_HM_Braizer_D_HPP

class ABP_HM_Braizer_D_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class UStaticMeshComponent* Embers;                                               // 0x0A98 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_Braizer_D(int32 EntryPoint);
}; // Size: 0xAA0

#endif
