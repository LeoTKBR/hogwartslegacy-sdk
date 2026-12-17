#ifndef UE4SS_SDK_ABL_Creature_Grazing_Outof_HPP
#define UE4SS_SDK_ABL_Creature_Grazing_Outof_HPP

class UABL_Creature_Grazing_Outof_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Creature_Grazing_Outof(int32 EntryPoint);
}; // Size: 0xD0

#endif
