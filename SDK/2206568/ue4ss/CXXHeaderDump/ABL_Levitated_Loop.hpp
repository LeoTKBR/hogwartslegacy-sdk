#ifndef UE4SS_SDK_ABL_Levitated_Loop_HPP
#define UE4SS_SDK_ABL_Levitated_Loop_HPP

class UABL_Levitated_Loop_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Levitated_Loop(int32 EntryPoint);
}; // Size: 0xE8

#endif
