#ifndef UE4SS_SDK_ABL_Climb_LpFrg_HPP
#define UE4SS_SDK_ABL_Climb_LpFrg_HPP

class UABL_Climb_LpFrg_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Climb_LpFrg(int32 EntryPoint);
}; // Size: 0xD0

#endif
