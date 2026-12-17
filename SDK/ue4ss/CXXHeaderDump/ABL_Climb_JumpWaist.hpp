#ifndef UE4SS_SDK_ABL_Climb_JumpWaist_HPP
#define UE4SS_SDK_ABL_Climb_JumpWaist_HPP

class UABL_Climb_JumpWaist_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_Climb_JumpWaist(int32 EntryPoint);
}; // Size: 0xD0

#endif
