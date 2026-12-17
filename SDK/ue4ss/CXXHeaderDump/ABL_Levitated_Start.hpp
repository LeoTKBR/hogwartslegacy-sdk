#ifndef UE4SS_SDK_ABL_Levitated_Start_HPP
#define UE4SS_SDK_ABL_Levitated_Start_HPP

class UABL_Levitated_Start_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Levitated_Start(int32 EntryPoint);
}; // Size: 0xE8

#endif
