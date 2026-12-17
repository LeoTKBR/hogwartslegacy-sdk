#ifndef UE4SS_SDK_ABL_DarkWizard_Protego_HPP
#define UE4SS_SDK_ABL_DarkWizard_Protego_HPP

class UABL_DarkWizard_Protego_C : public UAblNPCAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_DarkWizard_Protego(int32 EntryPoint);
}; // Size: 0xD0

#endif
