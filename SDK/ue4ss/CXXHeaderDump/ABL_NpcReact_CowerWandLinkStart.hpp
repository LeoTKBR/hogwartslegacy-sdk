#ifndef UE4SS_SDK_ABL_NpcReact_CowerWandLinkStart_HPP
#define UE4SS_SDK_ABL_NpcReact_CowerWandLinkStart_HPP

class UABL_NpcReact_CowerWandLinkStart_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_NpcReact_CowerWandLinkStart(int32 EntryPoint);
}; // Size: 0xE8

#endif
