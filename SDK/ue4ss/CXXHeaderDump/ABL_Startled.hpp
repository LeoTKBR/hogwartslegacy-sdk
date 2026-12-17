#ifndef UE4SS_SDK_ABL_Startled_HPP
#define UE4SS_SDK_ABL_Startled_HPP

class UABL_Startled_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void CustomCanBranchTo(const class UAblAbilityContext* Context);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Startled(int32 EntryPoint);
}; // Size: 0xE8

#endif
