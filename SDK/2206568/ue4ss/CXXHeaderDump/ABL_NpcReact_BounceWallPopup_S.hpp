#ifndef UE4SS_SDK_ABL_NpcReact_BounceWallPopup_S_HPP
#define UE4SS_SDK_ABL_NpcReact_BounceWallPopup_S_HPP

class UABL_NpcReact_BounceWallPopup_S_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)
    class ACharacter* TempCharRef;                                                    // 0x00E8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityEnd(const class UAblAbilityContext* Context);
    void OnAbilityInterrupt(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_NpcReact_BounceWallPopup_S(int32 EntryPoint);
}; // Size: 0xF0

#endif
