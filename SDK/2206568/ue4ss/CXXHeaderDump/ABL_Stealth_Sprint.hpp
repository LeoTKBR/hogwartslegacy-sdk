#ifndef UE4SS_SDK_ABL_Stealth_Sprint_HPP
#define UE4SS_SDK_ABL_Stealth_Sprint_HPP

class UABL_Stealth_Sprint_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Stealth_Sprint(int32 EntryPoint);
}; // Size: 0xD0

#endif
