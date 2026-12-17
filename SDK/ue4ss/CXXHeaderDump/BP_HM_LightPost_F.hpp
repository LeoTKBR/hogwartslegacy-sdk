#ifndef UE4SS_SDK_BP_HM_LightPost_F_HPP
#define UE4SS_SDK_BP_HM_LightPost_F_HPP

class ABP_HM_LightPost_F_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x0A98 (size: 0x8)
    class ABP_Candles_C* LanternVar;                                                  // 0x0AA0 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HM_LightPost_F(int32 EntryPoint);
}; // Size: 0xAA8

#endif
