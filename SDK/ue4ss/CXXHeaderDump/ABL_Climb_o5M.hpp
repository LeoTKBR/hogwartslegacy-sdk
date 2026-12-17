#ifndef UE4SS_SDK_ABL_Climb_o5M_HPP
#define UE4SS_SDK_ABL_Climb_o5M_HPP

class UABL_Climb_o5M_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Climb_o5M(int32 EntryPoint);
}; // Size: 0xD0

#endif
