#ifndef UE4SS_SDK_ABL_NpcReact_WoundedKneelStart_HPP
#define UE4SS_SDK_ABL_NpcReact_WoundedKneelStart_HPP

class UABL_NpcReact_WoundedKneelStart_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_NpcReact_WoundedKneelStart(int32 EntryPoint);
}; // Size: 0xE8

#endif
