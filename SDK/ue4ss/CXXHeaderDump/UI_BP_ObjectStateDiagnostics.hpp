#ifndef UE4SS_SDK_UI_BP_ObjectStateDiagnostics_HPP
#define UE4SS_SDK_UI_BP_ObjectStateDiagnostics_HPP

class UUI_BP_ObjectStateDiagnostics_C : public UUserWidget
{
    class UProgressBar* Charred_Bar;                                                  // 0x0268 (size: 0x8)
    class UCheckBox* Frozen_CheckBox;                                                 // 0x0270 (size: 0x8)
    class UProgressBar* Health_Bar;                                                   // 0x0278 (size: 0x8)
    class UCheckBox* OnFire_CheckBox;                                                 // 0x0280 (size: 0x8)
    class UProgressBar* Wetness_Bar;                                                  // 0x0288 (size: 0x8)
    class UObjectStateInfo* ObjectStateInfo;                                          // 0x0290 (size: 0x8)

    void GetOnFireCheckedState();
    void GetFrozenCheckedState();
    void GetCharredPercent();
    void GetHealthPercent();
    void GetWetnessPercent();
}; // Size: 0x298

#endif
