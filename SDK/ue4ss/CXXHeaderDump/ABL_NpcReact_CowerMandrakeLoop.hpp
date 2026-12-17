#ifndef UE4SS_SDK_ABL_NpcReact_CowerMandrakeLoop_HPP
#define UE4SS_SDK_ABL_NpcReact_CowerMandrakeLoop_HPP

class UABL_NpcReact_CowerMandrakeLoop_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_NpcReact_CowerMandrakeLoop(int32 EntryPoint);
}; // Size: 0xE8

#endif
