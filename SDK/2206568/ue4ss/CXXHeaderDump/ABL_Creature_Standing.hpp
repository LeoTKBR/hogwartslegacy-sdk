#ifndef UE4SS_SDK_ABL_Creature_Standing_HPP
#define UE4SS_SDK_ABL_Creature_Standing_HPP

class UABL_Creature_Standing_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Creature_Standing(int32 EntryPoint);
}; // Size: 0xD0

#endif
