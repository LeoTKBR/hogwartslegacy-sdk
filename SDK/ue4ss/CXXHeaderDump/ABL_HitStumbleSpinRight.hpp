#ifndef UE4SS_SDK_ABL_HitStumbleSpinRight_HPP
#define UE4SS_SDK_ABL_HitStumbleSpinRight_HPP

class UABL_HitStumbleSpinRight_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void CustomCanBranchTo(const class UAblAbilityContext* Context);
    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_HitStumbleSpinRight(int32 EntryPoint);
}; // Size: 0xE8

#endif
