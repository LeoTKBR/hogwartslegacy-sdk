#ifndef UE4SS_SDK_ABL_RCT_NPC_Knockdown_Medium_HPP
#define UE4SS_SDK_ABL_RCT_NPC_Knockdown_Medium_HPP

class UABL_RCT_NPC_Knockdown_Medium_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_RCT_NPC_Knockdown_Medium(int32 EntryPoint);
}; // Size: 0xE8

#endif
