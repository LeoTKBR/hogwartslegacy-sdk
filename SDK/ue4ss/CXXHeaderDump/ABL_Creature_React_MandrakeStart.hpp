#ifndef UE4SS_SDK_ABL_Creature_React_MandrakeStart_HPP
#define UE4SS_SDK_ABL_Creature_React_MandrakeStart_HPP

class UABL_Creature_React_MandrakeStart_C : public UAblReactionAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00E0 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Creature_React_MandrakeStart(int32 EntryPoint);
}; // Size: 0xE8

#endif
