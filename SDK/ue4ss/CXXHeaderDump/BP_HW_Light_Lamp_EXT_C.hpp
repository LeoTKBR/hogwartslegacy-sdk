#ifndef UE4SS_SDK_BP_HW_Light_Lamp_EXT_C_HPP
#define UE4SS_SDK_BP_HW_Light_Lamp_EXT_C_HPP

class ABP_HW_Light_Lamp_EXT_C_C : public ABP_LightFixture_Master_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0A90 (size: 0x8)
    class USeasonSelectorComponent* SeasonSelector;                                   // 0x0A98 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_HW_Light_Lamp_EXT_C(int32 EntryPoint);
}; // Size: 0xAA0

#endif
