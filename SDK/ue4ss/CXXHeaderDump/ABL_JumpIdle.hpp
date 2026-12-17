#ifndef UE4SS_SDK_ABL_JumpIdle_HPP
#define UE4SS_SDK_ABL_JumpIdle_HPP

class UABL_JumpIdle_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_JumpIdle(int32 EntryPoint);
}; // Size: 0xD0

#endif
