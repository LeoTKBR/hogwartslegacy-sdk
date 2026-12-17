#ifndef UE4SS_SDK_ABL_Creature_InCage_Wounded_HPP
#define UE4SS_SDK_ABL_Creature_InCage_Wounded_HPP

class UABL_Creature_InCage_Wounded_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Creature_InCage_Wounded(int32 EntryPoint);
}; // Size: 0xD0

#endif
