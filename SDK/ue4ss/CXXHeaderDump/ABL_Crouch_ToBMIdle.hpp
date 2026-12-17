#ifndef UE4SS_SDK_ABL_Crouch_ToBMIdle_HPP
#define UE4SS_SDK_ABL_Crouch_ToBMIdle_HPP

class UABL_Crouch_ToBMIdle_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void OnAbilityBranch(const class UAblAbilityContext* Context, const class UAblAbility* NextAbility);
    void ExecuteUbergraph_ABL_Crouch_ToBMIdle(int32 EntryPoint);
}; // Size: 0xD0

#endif
