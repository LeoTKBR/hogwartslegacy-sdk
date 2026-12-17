#ifndef UE4SS_SDK_ABL_NPC_RCT_RagdollKnockdown_02_HPP
#define UE4SS_SDK_ABL_NPC_RCT_RagdollKnockdown_02_HPP

class UABL_NPC_RCT_RagdollKnockdown_02_C : public UAblRagdollReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_NPC_RCT_RagdollKnockdown_02(int32 EntryPoint);
}; // Size: 0xE8

#endif
