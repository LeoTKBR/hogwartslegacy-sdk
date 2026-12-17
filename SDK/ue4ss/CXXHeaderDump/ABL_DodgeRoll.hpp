#ifndef UE4SS_SDK_ABL_DodgeRoll_HPP
#define UE4SS_SDK_ABL_DodgeRoll_HPP

class UABL_DodgeRoll_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_DodgeRoll(int32 EntryPoint);
}; // Size: 0xD0

#endif
