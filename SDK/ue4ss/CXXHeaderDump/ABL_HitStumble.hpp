#ifndef UE4SS_SDK_ABL_HitStumble_HPP
#define UE4SS_SDK_ABL_HitStumble_HPP

class UABL_HitStumble_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void CustomCanBranchTo(const class UAblAbilityContext* Context);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_HitStumble(int32 EntryPoint);
}; // Size: 0xE8

#endif
