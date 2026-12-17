#ifndef UE4SS_SDK_ABL_Levitated_Land_HPP
#define UE4SS_SDK_ABL_Levitated_Land_HPP

class UABL_Levitated_Land_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Levitated_Land(int32 EntryPoint);
}; // Size: 0xE8

#endif
