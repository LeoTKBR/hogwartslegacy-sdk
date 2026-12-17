#ifndef UE4SS_SDK_ABL_Creature_Lying_IdleBreak_HPP
#define UE4SS_SDK_ABL_Creature_Lying_IdleBreak_HPP

class UABL_Creature_Lying_IdleBreak_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Creature_Lying_IdleBreak(int32 EntryPoint);
}; // Size: 0xD0

#endif
