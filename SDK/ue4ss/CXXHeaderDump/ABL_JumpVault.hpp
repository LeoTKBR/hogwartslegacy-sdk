#ifndef UE4SS_SDK_ABL_JumpVault_HPP
#define UE4SS_SDK_ABL_JumpVault_HPP

class UABL_JumpVault_C : public UAblAbility
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00C8 (size: 0x8)

    void OnAbilityStart(const class UAblAbilityContext* Context);
    void ExecuteUbergraph_ABL_JumpVault(int32 EntryPoint);
}; // Size: 0xD0

#endif
