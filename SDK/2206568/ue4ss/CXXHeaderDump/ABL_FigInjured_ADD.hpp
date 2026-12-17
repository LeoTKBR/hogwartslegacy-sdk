#ifndef UE4SS_SDK_ABL_FigInjured_ADD_HPP
#define UE4SS_SDK_ABL_FigInjured_ADD_HPP

class UABL_FigInjured_ADD_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_FigInjured_ADD(int32 EntryPoint);
}; // Size: 0xD0

#endif
