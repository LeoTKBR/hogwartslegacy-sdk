#ifndef UE4SS_SDK_ABL_SwimDive_HPP
#define UE4SS_SDK_ABL_SwimDive_HPP

class UABL_SwimDive_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_SwimDive(int32 EntryPoint);
}; // Size: 0xD0

#endif
