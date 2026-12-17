#ifndef UE4SS_SDK_ABL_NpcReact_CowerWandLinkLoop_HPP
#define UE4SS_SDK_ABL_NpcReact_CowerWandLinkLoop_HPP

class UABL_NpcReact_CowerWandLinkLoop_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_NpcReact_CowerWandLinkLoop(int32 EntryPoint);
}; // Size: 0xE8

#endif
